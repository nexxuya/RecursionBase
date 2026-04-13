#include <iostream>
#include <Windows.h>

// Звичайна рекурсія
int fibHead(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibHead(n - 1) + fibHead(n - 2);
}

// Хвостова рекурсія
int fibTail(int n, int a = 0, int b = 1) {
    if (n == 0) return a;
    if (n == 1) return b;
    return fibTail(n - 1, b, a + b);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n = 4;
    std::cout << "Введіть: n = ";
    std::cin >> n;
    std::cout << "Звичайна рекурсія: " << fibHead(n) << std::endl;
    std::cout << "Хвостова рекурсія: " << fibTail(n) << std::endl;

    return 0;
}