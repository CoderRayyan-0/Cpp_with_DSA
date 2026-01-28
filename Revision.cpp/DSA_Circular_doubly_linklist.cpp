#include<iostream>
using namespace std;

struct Node{
    Node *prev;
    int item;
    Node *next;
};

class CDLL{

    private:
        Node *start;
    
    public:

        CDLL();
        void insert_at_beginning(int);
        void insert_at_last(int);
        Node* search_node(int);
        void insert_after_specified_node(Node*,int);
        void delete_first_node();
        void delete_last_node();
        void delete_specified_node(Node*);
        ~CDLL();
        
};

CDLL::CDLL(){
    start = nullptr;
}

void CDLL::insert_at_beginning(int data){
    if(start==nullptr){
        Node *n = new Node;
        n->item = data;
        
        start = n;
        n->prev = start;
        n->next = start;

    }
    else if(start->next == start){
        Node *n = new Node;
        n->item = data;

        start->prev = n;
        n->next = start;
        n->prev = start;
        start->next = n;
        
        start = n;

    }
    else{
        Node *n = new Node;
        n->item = data;

        n->prev = start->prev;
        n->next = start;
        start->prev->next = n;
        start->prev = n;
        start = n;

    }
}

void CDLL::insert_at_last(int data){
    if(start==nullptr){
        Node *n = new Node;
        n->item = data;

        start = n;
        n->prev = start;
        n->next = start;
    }
    else if(start->next == start){
        Node *n = new Node;
        n->item = data;

        start->next = n;
        n->prev = start;
        n->next = start;
        start->prev = n;
    }
    else{
        Node *n = new Node;
        n->item = data;

        start->prev->next = n;
        n->prev = start->prev;
        n->next = start;
        start->prev = n;
    }
}

Node* CDLL::search_node(int data){
    if(start==nullptr)
        return nullptr;
    else if(start->next == start && start->item == data){
        return start;
    }
    else{
        Node *t = start;

        while(t->next != start){//ye loop chalega second last loop tak!

            if(t->item == data)
                return t;

            t = t->next;
        } // bahar aate hi ye last node pe hoga!
        if(t->item == data)//yaha last node ka item check ho rha hai! 
            return t;
        else//ye tab chalega jab data match hi nhi hua !
            return nullptr;
    }
}

void CDLL::insert_after_specified_node(Node *temp,int data){
    if(start==nullptr)
        return;
    else if(start->next == start && start == temp){
        Node *n = new Node;
        n->item = data;

        start->next = n;
        n->prev = start;
        start->prev = n;
        n->next = start;
    }
    else{
        Node *n = new Node;
        n->item = data;

        Node *t = start;
        while(t->next!=start){

            if(t==temp)
                break;

            t = t->next;
        }

        if(t!=temp)
            return;

        if(t->next == start && t == temp)
            insert_at_last(data);
        else{
            n->next = t->next;
            t->next->prev = n;
            t->next = n;
            n->prev = t;
        }
    }

}

void CDLL::delete_first_node(){
    if(start==nullptr)
        return;
    else if(start->next == start){
        delete start;
        start = nullptr;
    }
    else if(start->next->next == start){
        Node *t = start->next;

        start->next->prev = start;
        start->next = start;
        delete t;
    }
    else{
        Node *t = start;

        start->next->prev = start->prev;
        start->prev->next = start->next;
        start = start->next;
        delete t;
    }

}

void CDLL::delete_last_node(){
    if(start==nullptr)
        return;
    else if(start->next == start){
        delete start;
        start = nullptr;
    }
    else{
        Node *t = start->prev;
        t->prev->next = t->next;
        start->prev = t->prev;
        delete t;
    }
}

void CDLL::delete_specified_node(Node *temp){
    if(start==nullptr)
        return;
    else if(start->next == start && start == temp){
        delete start;
        start = nullptr;
    }
    else{
        Node *t = start;
        while(t->next != start){

            if(t==temp)
                break;

            t = t->next;
        }
        if(t!=temp)
            return;
        
        if(t==start->prev && t==temp){
            delete_last_node();
        }
        else{
            Node *t1 = t->prev;
            t1->next = t->next;
            t->next->prev = t1;
            delete t;
        }
        
    }
}

CDLL::~CDLL(){

    if(start==nullptr)
        return;

    while(start!=start->prev){
        Node *t = start;
        start = start->next;
        delete t;
    }

    delete start;
    start = nullptr;
}

int main(){

    return 0;
}