// 1.Ques: Design Circular Deque 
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
            temp->next = head;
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
            if(head) head->prev = NULL; // Update prev of new head
            else tail = NULL; // If deque becomes empty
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
            if(tail) tail->next = NULL; // Update next of new tail
            else head = NULL; // If deque becomes empty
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
        return size == 0;
    }
    void display(){
        Node *temp = head;
        while(temp != NULL){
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
    dq.push_front(5);
    dq.display(); // Output: 5 10 20
    cout << "Front: " << dq.front() << endl; // Output: 5
    cout << "Back: " << dq.back() << endl; // Output: 20
    cout << "Length: " << dq.length() << endl; // Output: 3
    dq.pop_front();
    dq.display(); // Output: 10 20
    dq.pop_back();
    dq.display(); // Output: 10
    cout << "Is Empty: " << (dq.isEmpty() ? "Yes" : "No") << endl; // Output: No
    return 0;
}