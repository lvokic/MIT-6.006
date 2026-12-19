#include <type_traits>

template <typename T>
class TypeDisplay;

template <typename T>
constexpr T&& forward(std::remove_reference_t<T>& param) noexcept {
    return static_cast<T&&>(param);
}

template <typename T>
constexpr std::remove_reference_t<T>&& move(T&& param) noexcept {
    return static_cast<std::remove_reference_t<T>&&>(param);
}

int main() {
    int x = 10;
    const int& rx = x;

    TypeDisplay<decltype(rx)> y;

    static_assert(std::is_same_v<decltype(rx), const int&>);
    static_assert(std::is_same_v<decltype((x)), int&>);
}