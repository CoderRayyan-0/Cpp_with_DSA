#include<iostream>
using namespace std;
#define STACK_IS_EMPTY 1

struct Node{
    int item;
    Node *next;
};

class Stack{
    private:
        Node *top;

    public:

        Stack();
        void push_element(int);
        void push_data(Node*);
        int peek_top_element();
        Node* pop_element_method1();
        int pop_element_method2();
        void reverse_stack();
        void showStack();
        ~Stack();
        friend void check_palindrome_using_stack(Stack&);
};

Stack::Stack(){
    top = nullptr;
}

void Stack::push_element(int data){
    if(top==nullptr){
        Node *n = new Node;
        n->item = data;
        n->next = top;
        top = n;
    }
    else{
        Node *n = new Node;
        n->item = data;
        n->next = top;
        top = n;
    }
}

void Stack::push_data(Node *t){
    if(top==nullptr){
        top = t;
        top->next = nullptr;
    }
    else{
        t->next = top;
        top = t;
    }
}

int Stack::peek_top_element(){
    return top->item;
}

Node* Stack::pop_element_method1(){
    if(top==nullptr){
        return nullptr;
    }
    else{
        Node *t = top;
        top = top->next;
        return t;
    }
}

int Stack::pop_element_method2(){
    if(top==nullptr){
       throw STACK_IS_EMPTY;
    }
    else{
        Node *t = top;
        top = top->next;
        int temp = t->item;
        delete t;
        return temp;
    }
}

Stack::~Stack(){
    if(top==nullptr)
        return;

    while(top!=nullptr){
        Node *t = top;
        top = top->next;
        delete t;
    }
}

void Stack::reverse_stack(){
    Stack t1,t2;
    
    while(top!=nullptr){
        t1.push_data(pop_element_method1());
    }

    while(t1.top!=nullptr){
        t2.push_data(t1.pop_element_method1());
    }

    while(t2.top!=nullptr){
        push_data(t2.pop_element_method1());
    }

}

void Stack::showStack(){
    Node *t = top;
    while(t!=nullptr){
        cout<<t->item<<" ";

        t = t->next;
    }
}

void check_palindrome_using_stack(Stack &t){
    int n=0,count=0,temp,t1;

    while(t.top!=nullptr){
        temp = t.pop_element_method2();
        t1 = temp;
        cout<<t1<<" ";
        while(temp){
            if(count==0){
                n = temp%10;
                count++;
            }
            else{
                n = (n*10)+temp%10;
            }

            temp = temp/10;
        }

        if(t1 == n)
            cout<<"The given number: "<<n<<" is a palindrome number.\n";
        else
            cout<<"The given number: "<<t1<<" is not a palindrome number.\n";

        count = 0;
    }
}

int main(){
    
    Stack s1;
    s1.push_element(121);
    s1.push_element(111);
    s1.push_element(30);
    //s1.showStack();
    //s1.reverse_stack();
    //s1.showStack();
    check_palindrome_using_stack(s1);
    
    
    return 0;
}