#include <iostream>
#include <Windows.h>

// Звичайна рекурсія
int climbStairsHead(int n) {
	if (n <= 2) return n;
    return climbStairsHead(n - 1) + climbStairsHead(n - 2);
}

// Хвостова рекурсія
int climbStairsTail(int n, int a = 1, int b = 2) {
    if (n == 1) return a;
    if (n == 2) return b;
    return climbStairsTail(n - 1, b, a + b);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::cout << "Введіть кількість сходинків(1 <= n <= 45): n = ";
	int n;
	if (!(std::cin >> n) || n < 1 || n > 45) {
		std::cerr << "Невірне введення. Будь ласка, введіть ціле число від 1 до 45." << std::endl;
		return 1;
	}
	std::cout << "Кількість способів піднятися на " << n << " сходинок:\n";
    std::cout << "Звичайна рекурсія: " << climbStairsHead(n) << std::endl;
    std::cout << "Хвостова рекурсія: " << climbStairsTail(n) << std::endl;

    return 0;
}