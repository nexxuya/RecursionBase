#include <iostream>
#include <Windows.h>

struct Node
{
	int val;
	Node* next;
	Node(int x) : val(x), next(nullptr) {}
};

void fillList(Node*& head, int n)
{
	if (n <= 0) return;
	int value;
	std::cout << "Введіть значення для елемента: ";
	std::cin >> value;
	head = new Node(value);
	fillList(head->next, n - 1);
}

void printList(Node* head)
{
	if (head == nullptr) return;
	std::cout << head->val << " ";
	printList(head->next);
}

// Звичайна рекурсія
Node* swapPairsHead(Node* head)
{
	if (head == nullptr || head->next == nullptr) return head;
	Node* nextNode = head->next;
	head->next = swapPairsHead(nextNode->next);
	nextNode->next = head;

	return nextNode;
}

// Хвостова рекурсія
Node* swapPairsTail(Node* curr, Node* prev = nullptr, Node* resHead = nullptr) {
	if (curr == nullptr || curr->next == nullptr)
		return resHead ? resHead : curr;

	Node* first = curr;
	Node* second = curr->next;
	Node* nextPair = second->next;

	second->next = first;
	first->next = nextPair;

	if (prev != nullptr) prev->next = second;
	if (resHead == nullptr) resHead = second;

	return swapPairsTail(nextPair, first, resHead);
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int n;
	std::cout << "Введіть кількість елементів: ";
	std::cin >> n;
	Node* head = nullptr;
	fillList(head, n);
	std::cout << "Значення елементів списку: ";
	printList(head);
	std::cout << "\nЗначення елементів списку після перестановки (звичайна рекурсія): ";
	head = swapPairsHead(head);
	printList(head);
	std::cout << "\nЗначення елементів списку після повторної перестановки (хвостова рекурсія): ";
	head = swapPairsTail(head);
	printList(head);

	return 0;
