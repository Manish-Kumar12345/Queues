#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node *prev;
    // constructor
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
class Deque{
public:
    Node* head;
    Node* tail;
    int size;
    Deque(){
        head = NULL;
        tail = NULL;
        size = 0;
    }
    void push_back(int val){
        Node *temp = new Node(val);
        if(size == 0) head = tail = temp;
        else{
            tail->next = temp;
             temp->prev = tail;
            tail = temp;
        }
        size++;
    }
    void push_front(int val){
        Node *temp = new Node(val);
        if(size == 0) head = tail = temp;
        else{
            temp->prev = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }
    void pop_front(){
        if(size == 0){
            cout << "Deque is empty!" << endl;
            return;
        }
        else{
            head = head->next;
            head->prev = NULL;
        }
        size--;
    }
    void pop_back(){
        if(size == 0){
            cout << "Deque is empty!" << endl;
            return;
        }
        else{
            tail = tail->prev;
            tail->next = NULL;
        }
        size--;
    }
    int front(){
        if(size == 0){
            cout << "Deque is empty!" << endl;
            return -1;
        }
        else{
            return head->val;
        }
    }
    int back(){
        if(size == 0){
            cout << "Deque is empty!" << endl;
            return -1;
        }
        else{
            return tail->val;
        }
    }
    int length(){
        return size;
    }
    bool isEmpty(){
        if(size == 0) return true;
        else return false;
    }
    void display(){
        Node *temp = head;
        while(temp!= NULL){
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main(){
    Deque dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.display(); // Output: 1 2 3 4
    dq.pop_back(); 
    dq.display(); // Output: 1 2 3
    dq.pop_front();
    dq.display(); // Output: 2 3
    dq.push_front(80);
    dq.display(); // Output: 8 2 3
    cout << "Front element: " << dq.front() << endl; // Output: 8
    cout << "Back element: " << dq.back() << endl; // Output: 3
    cout << "Size: " << dq.length() << endl; // Output: 3
    cout << "Is deque empty? " << (dq.isEmpty()? "Yes" : "No") << endl; // Output: No
    return 0;
}