#include <iostream>
#include <string>
using namespace std;
struct Node
{
    int value;
    Node *next;
};
class LinkedList
{
private:
    Node *head, *cur;
    int n;

public:
    LinkedList()
    { // to avoid unexpected behavior
        head = nullptr;
        n = 0;
    }
    int size() { return n; }
    void _traverse()
    {
        cur = head;
        while (cur->next)
        {
            cur = cur->next;
        }
    }
    void insertFront(int val)
    {
        Node *nNode = new Node{val, nullptr};
        nNode->next = head;
        head = nNode;
        n++;
    }
    void insertEnd(int val)
    {
        if (n == 0)
        {
            insertFront(val);
            return;
        }
        _traverse();
        Node *nNode = new Node{val, nullptr};
        cur->next = nNode;
        n++;
    }



    void insertAt(int val, int pos){
        //if index is 0 
        // if we dont have any value
        //if !empty
        //check index
        // if pos = 0
        // if pos = n
        /*
        if n > i > 0
        */
        if( pos > n){
            cout << "out of range!\n";
            return ;
            //we can't add node to list
        }
        if(pos == 0){
            insertFront(val);
            return;
        }
        if(pos == n) {
            insertEnd(val);
            return;
        }
        cur = head;
        for(int i = 0; i < pos -1; i++){
            cur = cur->next;
        }
        Node *nNode = new Node{val, nullptr};
        nNode-> next = cur->next;
        cur->next = nNode;
        n++;

    }
    void delFront(){
        if(n == 0){
            cout << "No node to delete";
            return;
        }
        Node *temp = head;
        head = head->next;
        delete temp;
        n--;
    }
    void delEnd(){
        /*
        travel to n-2
        delte the back and pointer to the now
        */
       if(n == 0){
        cout << "No node to detect";
        return ;
       }
       cur = head;
       while(cur ->next->next){
        cur = cur->next;
       }
       delete cur->next;
       cur->next = nullptr;
       n--;
    }
    void delAt(int pos){
        if( pos > n){
            cout << "out of range!\n";
            return ;
        }
        if(pos == 0){
            delFront();
            return ;
        }
        cur = head;
      for(int i = 0; i < pos -1; i++){//pos =2 but 
        cur = cur->next;
      }
        Node *temp = cur->next;//10
      cur->next = temp->next;//10 => 8
        delete temp;//delete temp that is 8

        n--;
    }
    void swap2Nodes(int first, int second){
        if(first == second){
            cout << "Error!";
        }
        if(first > n || second > n){
            cout << "Out of bound!";
        } 

        Node *temp = cur->next;
    }
    void searchValue(int pos){
        if(pos > n){
            cout << "Out of bound!";
        }   
        if(pos < 0){
            cout << "Please enter a valid number";
        }
        Node *temp = head;
        int stop = 1;
        while (stop < pos){
            temp = temp->next;
            stop ++;
        }
        cout << "value: " << temp->value << endl;
      
    }



    void print()
    {
        cur = head;
        while (cur->next)
        {
            cout << cur->value << " -> ";
            cur = cur->next;
        }
        cout << cur->value << endl;
    }

}; // if the node is empty we have to put head = 0
// if delete front and there is nothing in the front// empty, just "ERROr"