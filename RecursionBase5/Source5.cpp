#include <iostream>
#include <Windows.h>

int powHead(int x, int n) {
	if (n == 0) return 1;
	return x * powHead(x, n - 1);
}

int powTail(int x, int n, int acc = 1) {
	if (n == 0) return acc;
	return powTail(x, n - 1, acc * x);
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int x, n;
	std::cout << "Введіть основу та показник степеня: x = ";
	std::cin >> x;
	std::cout << "n = ";
	std::cin >> n;
	std::cout << "Звичайна рекурсія: " << powHead(x, n) << std::endl;
	std::cout << "Хвостова рекурсія: " << powTail(x, n) << std::endl;

	return 0;
}