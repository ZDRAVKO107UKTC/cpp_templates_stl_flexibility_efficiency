#include<string>
#include<iostream>

template <typename T>
void safe_swap(T& a, T& b) {
    T tmp = a;
    a = b;
    b = tmp;
}
int main() {
    int a = 1, b = 8;
    safe_swap(a, b);
    std::cout << a << " " << b << std::endl;

    double c = 4.0, d = 2.0;
    safe_swap(c, d);
    std::cout << c << " " << d << std::endl;

    std::string s1 = "hello", s2 = "world";
    safe_swap(s1, s2);
    std::cout << s1 << " " << s2 << std::endl;
    return 0;
}