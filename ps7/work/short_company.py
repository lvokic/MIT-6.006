def short_company(C, P, n, k):
    '''
    Input:  C | Tuple of s = |C| strings representing names of companies
            P | Tuple of s lists each of size nk representing prices
            n | Number of days of price information
            k | Number of prices in one day
    Output: c | Name of a company with highest shorting value
            S | List containing a longest subsequence of 
              | decreasing prices from c that doesn't skip days
    '''
    best_company = C[0]
    best_sequence = []

    for company, prices in zip(C, P):
        length = [1] * (n * k)
        parent = [-1] * (n * k)
        best_end = 0

        for current in range(n * k):
            day = current // k
            # Only the current day and the previous day can precede this price.
            first = max(0, (day - 1) * k)
            for previous in range(first, current):
                if prices[previous] > prices[current] and length[previous] + 1 > length[current]:
                    length[current] = length[previous] + 1
                    parent[current] = previous

            if length[current] > length[best_end]:
                best_end = current

        if length[best_end] > len(best_sequence):
            best_company = company
            best_sequence = []
            while best_end != -1:
                best_sequence.append(prices[best_end])
                best_end = parent[best_end]
            best_sequence.reverse()

    return (best_company, best_sequence)
