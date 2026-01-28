#include<iostream>
using namespace std;

struct Node{
    int item;
    Node *next;
};

class CLL{

    private:
        Node *last;
    
    public:

        CLL();
        void insert_at_first(int);
        void insert_at_last(int);
        Node* search_a_node(int);
        void insert_after_specified_node(Node*,int);
        void delete_first_node();
        void delete_last_node();
        void delete_specified_node(Node*);
        ~CLL();
};

CLL::CLL(){  
    last = nullptr;
}

void CLL::insert_at_first(int data){
    if(last==nullptr){
        Node *n = new Node;
        n->item = data;

        last = n;
        n->next = last;
    }
    else{
        Node *n = new Node;
        n->item = data;

        n->next = last->next;//first node
        last->next = n;
    }
}

void CLL::insert_at_last(int data){
    if(last==nullptr){
        Node *n = new Node;
        n->item = data;

        last = n;
        n->next = last;
    }
    else{
        Node *n = new Node;
        n->item = data;

        n->next = last->next;
        last->next = n;
        last = n;
    }
}

Node* CLL::search_a_node(int data){
    if(last!=nullptr){
        if(last->next == last && last->item != data)
            return nullptr;
        else if(last->next == last && last->item == data)
            return last;
        else{

            Node *t = last;

            while(t->next != last){

                if(t->item == data)
                    return t;

                t = t->next;
            }

            if(t->item == data)
                return t;
            else
                return nullptr;
        }
    }
    else{
        return nullptr;
    }

}

void CLL::insert_after_specified_node(Node *temp,int data){
    if(last==nullptr)
        return;
    else if(last->next == last && last==temp){
        Node *n = new Node;
        n->item = data;

        last->next = n;
        n->next = last;
        last = n;
    }
    else if(last->next == last && last!=temp){
        return;
    }
    else{
        Node *n = new Node;
        n->item = data;

        Node *t = last;

        while(t->next!=last){

            if(t==temp)
                break;

            t = t->next;
        }

        if(t->item == data){//ye t last node ko point kar rha hai!
            n->next = t->next;
            t->next = n;
            last = n;
        }
        else{
            n->next = t->next;
            t->next = n;
        }

    }

}

void CLL::delete_first_node(){
    if(last==nullptr)
        return;
    else if(last->next == last){
        delete last;
        last = nullptr;
    }
    else if(last->next->next == last){
        Node *t = last->next;
        last->next = last;
        delete t;
    }
    else{
        Node *t = last->next;
        last->next = t->next;
        delete t;
    }   

}

void CLL::delete_last_node(){
    if(last==nullptr || last->next == last)
        delete_first_node();
    else if(last->next->next == last){
        Node *t = last;
        last = t->next;
        last->next = last;
        delete t;
    }
    else{
        Node *t = last;

        while(t->next->next!=last){
            t = t->next;
        }

        t->next = last->next;
        Node *t1 = last;
        last = t;
        delete t1;
    }
    
}

void CLL::delete_specified_node(Node *temp){
    if(last==nullptr)
        return;
    else if(temp==nullptr)
        return;
    else if(last == temp){
        delete_last_node();
    }
    else if(last->next == temp){
        delete_first_node();
    }
    else{
        Node *t = last;

        while(t->next!=last){

            if(t->next==temp)
                break;

            t = t->next;
        }//bahar aaye toh t second last node pe hai!

        if(t->next != temp)//last_node!=temp
            return;//execute
        else{
            Node *t1 = t->next;
            t->next = t1->next;
            delete t1;
        }
    }
}

CLL::~CLL(){

    if(last==nullptr)
        return;

    while(last->next!=last){
        Node *t = last->next;
        last->next = t->next;
        delete t;

    }

    delete last;
    last = nullptr;
}

int main(){

    return 0;
}