#include<iostream>
using namespace std;
#define QUEUE_IS_FULL 1
#define QUEUE_IS_EMPTY 2

class Queue{

    private:
        int capacity,rear,front,*ptr;

    public: 

        Queue(int);
        void insert_queue(int);
        int view_rear();
        int view_front();
        int delete_front();
        ~Queue();
        bool is_overflow();
        bool is_underflow();
        int count_elements();
};

Queue::Queue(int capacity){
    if(capacity<0)
        capacity = 10;

    this->capacity = capacity;
    ptr = new int[this->capacity];
    rear = -1;
    front = 0;
}

void Queue::insert_queue(int data){
    if(rear==-1){
        rear++;
        ptr[rear] = data;
    }
    else if(rear==capacity-1){
        throw QUEUE_IS_FULL;
    }
    else{
        rear++;
        ptr[rear] = data;
    }
}

int Queue::view_rear(){
    return ptr[rear];
}

int Queue::view_front(){
    return ptr[front];
}

int Queue::delete_front(){
    if(is_underflow()){
        throw QUEUE_IS_EMPTY;
    }
    int temp = ptr[front];//ptr[0]=deleted
    front++;//front=1
    return temp;//data returned!
}

Queue::~Queue(){
    delete []ptr;
}

bool Queue::is_overflow(){
    return rear==capacity-1;
}

bool Queue::is_underflow(){
    return rear==-1;
}

int Queue::count_elements(){

    if(is_underflow()){
        return 0;
    }
    else{
        return rear-front+1;//5-0+1=5+1=6 || 5-1+1=5 || 6-1+1=6
    }

}

int main(){

    Queue q1(10);
    q1.insert_queue(10);
    q1.insert_queue(20);
    q1.insert_queue(30);
    q1.insert_queue(40);
    q1.insert_queue(50);
    q1.insert_queue(60);

    int count = q1.count_elements();
    cout<<count<<endl;

    q1.delete_front();
    count = q1.count_elements();
    cout<<count<<endl;

    q1.insert_queue(70);
    count = q1.count_elements();
    cout<<count<<endl;

    return 0;
}