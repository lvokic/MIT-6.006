"""Check the local Markdown graph and MIT 6.006 course source coverage."""
from pathlib import Path
import re
from urllib.parse import unquote

wiki = Path(__file__).resolve().parent
pages = set(wiki.rglob('*.md'))
edges = {page: set() for page in pages}
files, resources, errors = set(), set(), []
for page in pages:
    for url in re.findall(r'\]\(([^)]+)\)', page.read_text(encoding='utf-8')):
        if url.startswith(('https://', 'http://')):
            match = re.search(r'/resources/mit6_006s20_([^/]+)/', url)
            if match:
                resources.add(match[1])
            continue
        path = unquote(url.split('#')[0])
        if not path:
            continue
        target = (page.parent / path).resolve()
        if not target.is_file():
            errors.append(f'{page.name} -> {url}')
        elif target in pages:
            edges[page].add(target)
        else:
            files.add(target)
seen, todo = set(), [wiki / 'index.md']
while todo:
    page = todo.pop()
    if page not in seen:
        seen.add(page)
        todo.extend(edges.get(page, ()))
pdfs = {p.resolve() for pattern in ('ps*', 'quiz*')
        for folder in wiki.parent.glob(pattern) for p in folder.rglob('*.pdf')}
expected = {'lec18_pdf' if i == 18 else f'lec{i}' for i in range(1, 21)}
expected.update(f'r{i:02}' for i in range(1, 20))
expected.update(['final', 'final_sol'])
for missing in (pages - seen, pdfs - files, expected - resources):
    errors.extend(map(str, sorted(missing)))
if errors:
    raise SystemExit('\n'.join(errors))
print(f'{len(pages)} pages reachable, {len(pdfs)} local PDFs linked, {len(expected)} MIT resources referenced.')
