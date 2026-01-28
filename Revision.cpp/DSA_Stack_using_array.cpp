#include<iostream>
using namespace std;
#define STACK_IS_FULL 1
#define STACK_IS_EMPTY 2

class Stack{

    private:
        int capacity;
        int *ptr;
        int top;

    public:

        Stack(int);
        void push_element(int);
        int peek_top();
        int pop_top_element(); 
        ~Stack();
        bool stack_is_overflow();
        bool stack_is_underflow();
        void reverse_a_stack();
        void push_element_data(int);
        int minimum_value_track();
        Stack& operator=(const Stack&);
        void showStackData();
        
};

Stack::Stack(int capacity){
    if(capacity<=0)
        capacity = 10;
    this->capacity = capacity;
    ptr = new int[this->capacity];
    top = -1;
}

void Stack::push_element(int data){
    if(stack_is_underflow()){
        top++;//top==0
        ptr[top] = data;
    }
    else if(stack_is_overflow()){
        throw STACK_IS_FULL;
    }
    else{
        top++;
        ptr[top] = data;
    }

}

int Stack::peek_top(){
    if(stack_is_overflow()){
        throw STACK_IS_FULL;
    }
    else if(stack_is_underflow()){
        throw STACK_IS_EMPTY;
    }
    else{
        return ptr[top];
    }

}

int Stack::pop_top_element(){
    if(stack_is_underflow())
        throw STACK_IS_EMPTY;
    else{
        int temp = ptr[top];
        top--;
        return temp;
    }
}   

Stack::~Stack(){
    delete []ptr;
    ptr = nullptr;
}

bool Stack::stack_is_overflow(){
    return capacity-1==top;
}

bool Stack::stack_is_underflow(){
    return top==-1;//true
}

void Stack::reverse_a_stack(){
    if(stack_is_underflow()){
        throw STACK_IS_EMPTY;
    }
    else{
        Stack t(top+1);
        int temp = top;
        int data = 0;
        for(int I=0;I<=temp;I++){
            data = pop_top_element();//54321
            t.push_element(data);
        }

        *this = t;
    }

}

int Stack::minimum_value_track(){
    int flag=1,small,temp;
    Stack t(top+1);

    for(int i=top;i>-1;i--){
        if(flag==1){
            small = pop_top_element();
            t.push_element(small);
            flag++;
        }
        else{
            temp = pop_top_element();
            t.push_element(temp);
            if(small>temp){
                small = temp;
            }
        }
    }

    *this = t;
    reverse_a_stack();

    return small;
}

void Stack::push_element_data(int limit){
    int data;
    cout<<"Enter stack elements: \n";
    for(int i=0;i<limit;i++){
        cout<<"Enter "<<i+1<<" element in stack: ";
        cin>>data;
        push_element(data);
        data = 0;
    }
}

Stack& Stack::operator=(const Stack &t){
    if(this!=&t){
        delete []ptr;
        capacity = t.capacity;
        ptr = new int[capacity];
        top = t.top;

        for(int i=0;i<top+1;i++)
            ptr[i] = t.ptr[i];
    }
    return *this;
}

void Stack::showStackData(){
    cout<<"The stack is: ";
    for(int i=top;i>-1;i--)
        cout<<ptr[i]<<" ";
}


int main(){

    Stack s1(10);
    s1.push_element_data(5);
    //s1.reverse_a_stack();
    //s1.showStackData();
    s1.minimum_value_track();
    s1.showStackData();

    return 0;
}