#include<iostream>
using namespace std;

struct Node{
    Node* prev;
    int item;
    Node* next;
};

class Deque{

    private:
        Node *rear;
        Node *front;

    public:

        Deque();
        void insert_front(int);
        void insert_rear(int);
        int delete_front();
        int delete_rear();
        int get_rear();
        int get_front();
        ~Deque();
        bool is_empty();
};

Deque::Deque(){
    rear = nullptr;
    front = nullptr;
}

void Deque::insert_front(int data){
    if(front==nullptr){
        Node *n = new Node;
        n->item = data;
        n->prev = front;
        n->next = front;

        front = n;
        rear = n;
    }
    else{
        Node *n = new Node;
        n->item = data;
        n->prev = nullptr;
        front->prev = n;
        n->next = front;
        front = n;
    }
}

void Deque::insert_rear(int data){
    if(rear==nullptr){
        Node *n = new Node;
        n->item = data;
        n->prev = rear;
        n->next = rear;

        rear = n;
        front = n;
    }
    else{
        Node *n = new Node;
        n->item = data;
        rear->next = n;
        n->prev = rear;
        n->next = nullptr;
        rear = n;
    }
}

int Deque::delete_front(){
    if(front==nullptr)
        return 0;
    else if(front->next==nullptr){
        int temp = front->item;
        delete front;
        front = nullptr;
        rear = nullptr;
        return temp;
    }
    else{
        Node *t = front;
        int temp = front->item;
        front = front->next;
        front->prev = nullptr;
        delete t;
        return temp;
    }
}

int Deque::delete_rear(){
    if(rear==nullptr)
        return 0;
    else if(rear->next==nullptr){
        int temp = rear->item;
        delete rear;
        rear = nullptr;
        front = nullptr;
        return temp;
    }
    else{
        Node *t = rear;
        int temp = t->item;
        rear = rear->prev;
        rear->next = nullptr;
        delete t;
        return temp;
    }
}

int Deque::get_front(){
    if(front==nullptr)
        return 0;
    else{
        return front->item;
    }
}

int Deque::get_rear(){
    if(rear==nullptr)
        return 0;
    else{
        return rear->item;
    }
}

Deque::~Deque(){
    if(front==nullptr)
        return;

    while(front!=nullptr){
        Node *t = front;
        front = front->next;
        delete t;
    }
    rear = nullptr;
}

bool Deque::is_empty(){
    return rear==nullptr && front==nullptr;
}

int main(){

    return 0;
}