#include <iostream>
#include "class.hpp"
int main()
{
    LinkedList list;
    list.insertFront(9);
    list.insertFront(3);
    list.insertFront(2);
    list.insertFront(8);
    list.insertFront(10);
    list.insertFront(32);
    list.insertFront(90);
    list.insertEnd(1);
    list.insertAt(0, 7);
    list.delAt(1);
    list.swap2Nodes(0, 3);
    list.searchValue(2);
    // list.delFront();
    // list.print();
    // list.delFront();
    // list.print();
    // list.delFront();
    // list.print();
    // list.delFront();
    // list.print();
    // list.delFront();
    // list.print();
    // list.delFront();
    // list.print();
    // list.delFront();
    list.print();
    // list.insertEnd(40);

    // list.print();
    // list.insertAt(7, 1);
    // list.print();
    // list.delFront();
    // list.print();
    // list.delEnd();
    // list.print();

    return 0;
}