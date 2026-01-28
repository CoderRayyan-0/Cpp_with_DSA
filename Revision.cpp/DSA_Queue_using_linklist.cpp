#include<iostream>
using namespace std;
#define QUEUE_IS_EMPTY 1

struct Node{
    int item;
    Node *next;
};

class Queue{

    private:
        Node* front;
        Node* rear;

    public:

        Queue();
        void insert_element_in_queue(int);
        int view_rear();
        int view_front();
        int delete_front_element();
        ~Queue();
        int count_elements();
};

Queue::Queue(){
    front = nullptr;
    rear = nullptr;
}

void Queue::insert_element_in_queue(int data){
    if(rear==nullptr){
        Node *n = new Node;
        n->item = data;
        n->next = rear;
        rear = n;
        front = n;
    }
    else{
        Node *n = new Node;
        n->item = data;
        n->next = nullptr;
        rear->next = n;
        rear = n;
    }
}

int Queue::view_rear(){
    if(rear==nullptr){
        throw QUEUE_IS_EMPTY;
    }
    else{
        return rear->item;
    }
}

int Queue::view_front(){
    if(front==nullptr){
        throw QUEUE_IS_EMPTY;
    }
    else{
        return front->item;
    }
}

int Queue::delete_front_element(){
    if(front==nullptr){
        throw QUEUE_IS_EMPTY;
    }
    else if(front==rear){
        int temp = front->item;
        delete front;
        front = nullptr;
        rear = nullptr;
        return temp;
    }
    else{
        Node *t = front;
        int temp = t->item;
        front = front->next;
        delete t;
        return temp;
    }
}

Queue::~Queue(){

    if(front==nullptr)  
        return;

    while(front!=rear){
        Node *t = front;
        front = front->next;
        delete t;
    }
    delete front;
    front = nullptr;
}

int Queue::count_elements(){
    if(front==nullptr)
        return 0;
    else{
        int count=0;
        Node *t = front;

        while(t!=rear){
            count++;
            t = t->next;
        }
        count++;

        return count;
    }
}

int main(){


    return 0;
}