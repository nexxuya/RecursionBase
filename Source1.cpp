#include <iostream>
#include <string>
#include <Windows.h>

// Звичайна рекурсивна функція
void headRecursion(std::string& str, int i = 0)
{
	if (i == str.length()) return;
	headRecursion(str, i + 1);
	std::cout << str[i];
}

// Хвостова рекурсивна функція
void tailRecursion(std::string& str, int i)
{
	if (i < 0) return;
	std::cout << str[i];
	tailRecursion(str, i - 1);
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string str;
	std::cout << "Введіть рядок: ";
	std::getline(std::cin, str);

	std::cout << "Рядки у зворотному порядку: \n";

	std::cout << "Звичайна рекурсія:";
	headRecursion(str);

	std::cout << std::endl << "Хвостова рекурсія:";
	tailRecursion(str, str.length() - 1);

	return 0;
}
