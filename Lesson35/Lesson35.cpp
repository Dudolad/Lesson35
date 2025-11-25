#include "MyList.h"
#include <Windows.h>

int main() {

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    //7 3 9 2
    /*MyList::Node<int> first(7); //info = 7, next = null

    MyList::Node<int> second(3);// info = 3, next = null
    first.next = &second;

    MyList::Node<int> third(9); //info = 9, next = null
    second.next = &third;

    MyList::Node<int> fourth(2);//info = 2, next = null
    third.next = &fourth;


    //Обхід списку
    MyList::Node<int>* p = &first;
    while (p != nullptr) {
        p->showNode();
        p= p->next;
    }*/

    MyList::List<int> nums; //head = tail = nullptr;
    cout << "=== push_back ===\n";
    nums.push_back(7); // head = tail = &7
    nums.push_back(3); // head = &7, tail = &3
    nums.push_back(9); // head = &7, tail = &9
    nums.push_back(2); // head = &7, tail = &2
    nums.showInfo();
    cout << endl;

    cout << "=== push_front ===\n";
    nums.push_front(5);
    nums.push_front(1);
    nums.showInfo();
    cout << endl;

    cout << "=== search(9) ===\n";
    MyList::DNode<int>* found = nums.search(9);
    if (found != nullptr)
        cout << "Found: " << found->info << "\n";
    else
        cout << "Not found!\n";
    cout << endl;

    cout << "=== insertBefore (перед 3 вставляємо 15) ===\n";
    nums.insertBefore(3, 15);
    nums.showInfo();
    cout << endl;

    cout << "=== insertAfter (після 15 вставляємо 17) ===\n";
    nums.insertAfter(15, 17);
    nums.showInfo();
    cout << endl;

    cout << "=== erase (видаляємо 7) ===\n";
    nums.erase(7);
    nums.showInfo();
    cout << endl;

    cout << "=== Reverse show ===\n";
    nums.reverseShow();
    cout << endl;

    return 0;
}