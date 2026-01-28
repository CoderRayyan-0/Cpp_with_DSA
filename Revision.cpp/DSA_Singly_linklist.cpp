#include<iostream>
using namespace std;
#define LIST_IS_EMPTY 1

struct Node{
    int item;
    Node *next;
}; 

class SLL{

    private:
        Node *start;

    public:
        SLL(){ }
        void insert_at_beginning(int);
        void insert_at_last(int);
        Node* search_node(int);
        void insert_after_specific_node(Node*,int);
        void delete_first_node();
        void delete_last_node();
        void delete_specific_node(Node*);
        ~SLL(){ }
};

SLL::SLL(){ start=nullptr; }

void SLL::insert_at_beginning(int data){
    Node *n = new Node;
    n->item = data;
    n->next = nullptr;

    start = n;//start->1node daal diya!
}

void SLL::insert_at_last(int data){
    Node *n = new Node;
    n->item = data;
    n->next = nullptr;

    Node *temp;
    temp = start;

    while(temp!=nullptr){
        temp = temp->next;
    }

    temp->next = n;
}   

Node* SLL::search_node(int data){

    Node *t;
    t = start;

    while(t!=nullptr){
        
        if(t->item == data)
            return t;

        t = t->next;
    }
    return t;//is moment pe t ke andar null hota toh null return ho jata nhi toh node pehle hi return ho jata aur yaha tak aate hi nhi!
    
}

void SLL::insert_after_specific_node(Node *temp,int data){

    if(start!=nullptr){

        Node *t;
        t = start;

        while(t!=nullptr){
            if(t==temp)
                break;

            t = t->next;
        }

        if(t==nullptr){
            cout<<"There is no such node present in the list.";
            return;
        }
        else{
            Node *n = new Node;
            n->item = data;

            n->next = t->next;
            t->next = n;
        }
    }
    else{
        throw LIST_IS_EMPTY;
    }
}

void SLL::delete_first_node(){
    if(start==nullptr){
        return;
    }
    else if(start->next == nullptr){
        delete start;
        start = nullptr;
    }
    else{
        Node *t;
        t = start;

        start = start->next;
        delete t;
    }
}

void SLL::delete_last_node(){
    if(start->next == nullptr){
        delete start;
        start = nullptr;
    }
    else if(start!=nullptr){
        Node *t;
        t = start;

        while(t->next->next!=nullptr){
            t = t->next;
        }

        Node *t1 = t->next;
        t->next = nullptr;
        delete t1;
    }
    else{
        return;
    }

}

void SLL::delete_specific_node(Node *temp){
    if(start==temp && temp->next==nullptr && temp!=nullptr){
        delete start;
        start = nullptr;
    }
    else if(start!=nullptr && temp!=nullptr){
        Node *t = start;
        while(t!=nullptr){

            if(t==temp)
                break;

            t = t->next;
        }

        if(t==nullptr)
            return;
        else{
            Node *t1 = start;

            while(t1!=nullptr){

                if(t1->next == t)
                    break;

                t1 = t1->next;
            }

            t1->next = t->next;
            delete t;
        }

    }   
    else{
        return;
    }
}

SLL::~SLL(){

    while(start!=nullptr){
        Node *t = start;
        start = start->next;
        delete t;
    }
}



int main(){

    return 0;
}