#pragma once
#include <iostream>
using namespace std;

namespace MyList
{
	template <typename T>
	class DNode
	{
	public:
		T info;
		DNode* next;
		DNode* prev;

		DNode(T value)
		{
			info = value;
			next = prev = nullptr;
		}
		void showNode()const
		{
			cout << "INFO: " << info 
			<< "\t PREV: " << prev
			<< "\t NEXT: " << next << endl;
		} 
	};

	template <typename U>
	class List
	{
		DNode<U>* head;
		DNode<U>* tail;
	public:
		List() {
			head = tail = nullptr;
		}
		~List() {
			DNode<U>* p = head;
			while (p != nullptr) {
				DNode<U>* tmp = p;
				p = p->next;
				cout << "Delete: " << tmp->info << endl;
				delete tmp;
			}
		}

		void push_back(U value) {
			//1 Cтворюємо вузол
			DNode<U>* el = new DNode<U>(value);
			//2 - Чи створили перший вузол
			if (head == nullptr)
			{
				head = el;
				tail = el;
			}
			else // 2, 3, ... інші вузли
			{
				//Зв'язуємо вузли
				tail->next = el;
				el->prev = tail;
				//Оновлюємо хвіст
				tail = el;
			}
		}
		void showInfo()const {
			DNode<U>* p = head;

			if (p == nullptr) cout << "List id empty!\n";
			else
			{
				while (p != nullptr) {
					p->showNode();
					p = p->next;
				}
			}
		}

		void reverseShow()const {
			DNode<U>* p = tail;

			if (p == nullptr) cout << "List is empty!\n";
			else {
				while (p != nullptr) {
					p->showNode();
					p = p->prev;
				}
			}
		}

		DNode<U>* search(U value) {
			DNode<U>* p = head;
			while (p != nullptr) {
				if (p->info == value) return p;
				p = p->next;
			}
			return nullptr;
		}

		void push_front(U value) {
			DNode<U>* el = new DNode<U>(value);

			if (head == nullptr) {
				head = tail = el;
			}
			else {
				el->next = head;
				head->prev = el;
				head = el;
			}
		}

		void insertBefore(U before, U value) {
			DNode<U>* p = search(before);
			if (p == nullptr) return;

			DNode<U>* el = new DNode<U>(value);

			el->next = p;
			el->prev = p->prev;

			if (p->prev != nullptr)
				p->prev->next = el;
			else
				head = el;

			p->prev = el;
		}

		void insertAfter(U after, U value) {
			DNode<U>* p = search(after);
			if (p == nullptr) return;

			DNode<U>* el = new DNode<U>(value);

			el->prev = p;
			el->next = p->next;

			if (p->next != nullptr)
				p->next->prev = el;
			else
				tail = el;

			p->next = el;
		}

		void erase(U value) {
			DNode<U>* p = search(value);
			if (p == nullptr) return;

			if (p->prev != nullptr)
				p->prev->next = p->next;
			else
				head = p->next; 

			if (p->next != nullptr)
				p->next->prev = p->prev;
			else
				tail = p->prev; 

			delete p;
		}
	};
}