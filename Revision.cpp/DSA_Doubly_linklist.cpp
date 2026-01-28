#include<iostream>
using namespace std;

struct Node{
    Node *prev;
    int item;
    Node *next;
};

class DLL{

    private:
        Node *start;
    
    public:
        DLL();
        void insert_at_beginning(int);
        void insert_at_end(int);
        Node* search_node_by_item(int data);
        void insert_after_specified_node(Node *temp,int data);
        void delete_first_node();
        void delete_last_node();
        void delete_specified_node(Node*);
        ~DLL();
        void showData();

};

DLL::DLL(){ start = nullptr; }

void DLL::insert_at_beginning(int data){
    if(start == nullptr){
        Node *n = new Node;
        n->item = data;
        n->next = start;//abhi start null hai!
        n->prev = start;//aur ye bhi null hai kyuki start abhi bhi null hai!

        start = n;
    }
    else if(start->next==nullptr || start->next!=nullptr){
        Node *n = new Node;
        n->item = data;
        
        n->next = start;
        start->prev = n;
        n->prev = nullptr;
        start = n;   
    }

}

void DLL::insert_at_end(int data){
    if(start == nullptr){
        Node *n = new Node;
        n->item = data;
        n->next = start;
        n->prev = start;

        start = n;
    }
    else if(start->next==nullptr){//agar ek hi node hai toh ye hi first hai aur ye hi last hai technically!
        Node *n = new Node;
        n->item = data;
        
        start->next = n;
        n->prev = start;
    
    }
    else{
        Node *n = new Node;
        n->item = data;

        Node *t;
        t = start;

        while(t->next!=nullptr){
            t = t->next;
        }

        t->next = n;
        n->prev = t;
        n->next = nullptr;
    }

}

Node* DLL::search_node_by_item(int data){
    if(start == nullptr){
        return nullptr;
    }
    else if(start!=nullptr){
        Node *t;
        t = start;

        while(t!= nullptr){
            if(t->item == data)
                return t;

            t = t->next;
        }

        return nullptr;
    }
}

void DLL::insert_after_specified_node(Node *temp,int data){
    if(temp == nullptr){
        return;
    }
    else if(temp == start && start->next == nullptr){
        Node *n = new Node;
        n->item = data;
        n->next = nullptr;
        n->prev = start;

        start->next = n;
    }
    else{
        Node *n = new Node;
        n->item = data;

        Node *t = start;

        while(t!=nullptr){
            if(t==temp)
                break;
            
            t = t->next;
        }
        if(t==nullptr){
            return;
        }
        else{
            n->next = t->next;
            t->next->prev = n;
            t->next = n;
            n->prev = t;
        }
    }
}

void DLL::delete_first_node(){
    if(start == nullptr)
        return;
    else if(start->next == nullptr){
        delete start;
        start = nullptr;
    }
    else{
        Node *t = start;
        start = start->next;
        start->prev = nullptr;
        delete t;
    }
}

void DLL::delete_last_node(){
    if(start == nullptr)
        return;
    else if(start->next == nullptr){
        delete start;
        start = nullptr;
    }
    else{
        Node *t = start;

        while(t->next->next!=nullptr){
            t = t->next;
        }
        Node *t1 = t->next;

        t->next = nullptr;
        delete t1;
    }
}

void DLL::delete_specified_node(Node* temp){
    if(start == nullptr || (start->next == nullptr && start != temp)){
        return;
    }
    else if(start->next == nullptr && start == temp){
        delete start;
        start = nullptr; 
    }
    else if(start->next != nullptr){
        Node *t = start;

        while(t!=nullptr){

            if(t==temp)
                break;
            
            t = t->next;
        }

        if(t==nullptr)
            return;
        else{
            
            if(t->prev->next != nullptr)
                t->prev->next = t->next;
            if(t->next->prev != nullptr)
                t->next->prev = t->prev;

            delete t;

        }
    }
}

DLL::~DLL(){

    while(start!=nullptr){
        Node* t=start;
        start = start->next;
        delete t;
    }
}

void DLL::showData(){
    Node *t = start;
    cout<<"The linklist is: ";
    while(t!=nullptr){
        cout<<t->item<<" ";
        t = t->next;
    }
}

int main(){

    DLL d1;
    d1.insert_at_beginning(10);
    d1.insert_at_end(20);
    d1.insert_at_end(30);
    d1.insert_at_end(40);
    d1.insert_at_end(50);
    d1.insert_at_beginning(60);
    d1.insert_at_end(70);
    d1.delete_first_node();
    d1.delete_last_node();
    d1.showData();

    return 0;
}