#include<iostream>
using namespace std;
#define THE_LINKED_LIST_IS_EMPTY 1

struct Node{
    int item;
    Node *next;
};

class SLL{

    private:
        Node *start;
    
    public:

        SLL(){
            start = nullptr;
        }

        void insert_at_beginning(int);
        void insert_in_middle(int,int);
        void insert_at_end(int);
        void search_node(int);
        void overwrite_data_after_specified_node(int,int);
        void insert_data_after_specified_node(int,int);
        void delete_first_node();
        void delete_last_node();
        void delete_specific_node(int);
        void showData();
        ~SLL();
};

void SLL::insert_at_beginning(int data){
    Node *n = new Node;
    n->item = data;
    n->next = start;
    start = n;
}

void SLL::insert_in_middle(int data,int pos){//15,pos = 3
    int count=0;
    Node *n = new Node;
    n->item = data;//15

   Node *p = start;

   while(p->next != nullptr){//t,t
        count++;//1,2
        if(count==pos-1){//1==2
            break;
        }
        p = p->next;//p = 2node
   }
    
    n->next = p->next;//3node n-> 15-30-40-50(null)
    p->next = n;//2node chod ke ye ab n ko point karne lagega!

}

void SLL::insert_at_end(int data){
    Node *n = new Node;
    n->item = data;
    n->next = nullptr;

    Node *p = start;

    while(p->next != nullptr)//
        p = p->next;
    
    p->next = n;

}

void SLL::overwrite_data_after_specified_node(int pos,int data){
    int count=0;
    Node *temp = start;

    while(temp->next != nullptr){//t,t,t
        count++;//1,2,3
        if(count==pos)//1==3,2==3,3==3
            break;//(yes!)

        temp = temp->next;//temp = 2node , temp = 3node
    }
    temp = temp->next;//4node

    temp->item = data;// toh ye 4th node data ko rakh raha hai!

}

void SLL::insert_data_after_specified_node(int pos,int data){
    int count=0;

    Node *n = new Node;
    n->item = data;

    Node *temp = start;

    while(temp->next != nullptr){
        count++;
        if(count==pos)
            break;
      
        temp = temp->next;
    }

    n->next = temp->next;//n ban gya 3 node aur temp->next hai 4node
    // cout<<temp->item;//30
    temp->next = n;//99

}

void SLL::search_node(int data){
    int count=0;

    Node *temp = start;

    while(temp->next != nullptr){
        count++;
        if(temp->item == data)
            break;

        temp = temp->next;
    }

    cout<<"The node is on "<<count<<" postion and it carries: "<<temp->item<<endl;
}

void SLL::delete_first_node(){

    if(start == nullptr){
        throw THE_LINKED_LIST_IS_EMPTY;
    }

    Node *temp = start;
    temp = temp->next;
    delete start;//
    start = temp;
}

void SLL::delete_last_node(){
    int pos=0,count=0;
    if(start == nullptr){
        throw THE_LINKED_LIST_IS_EMPTY;
    }
    else if(start->next == nullptr){
        delete start; 
        start = nullptr;
    }
    else{

        Node *temp = start;
        while(temp->next->next!=nullptr)
            temp = temp->next;

        delete temp->next;
        temp->next = nullptr;

    }

}

void SLL::delete_specific_node(int pos){
    if(start == nullptr){
        throw THE_LINKED_LIST_IS_EMPTY;
    }
    else if(start->next == nullptr){
        delete start; 
        start = nullptr;
    }
    else{
        int count=0;
        Node *temp = start;

        while(temp->next!=nullptr){
            count++;

            if(count==pos-1)
                break;
            
            temp = temp->next;
        }

        Node *temp1 = temp->next;
        temp->next = temp1->next;
        delete temp1;
    }
}

SLL::~SLL(){

    if(start == nullptr){
        start = nullptr;
    }
    else{
        Node *temp = start;
        while(temp->next != nullptr){
            temp = temp->next;
            delete start;
            start = temp;
        }
        delete temp;
        start = nullptr;
    }
    
}

void SLL::showData(){
    Node *temp = start;

    cout<<"The Singly Linklist is: ";
    while(temp->next != nullptr){
        cout<<temp->item<<" ";

        temp = temp->next;
    }
    cout<<temp->item<<endl;
}

int main(){

    SLL s;
    s.insert_at_beginning(45);
    s.insert_at_end(78);
    s.insert_at_end(98);
    s.insert_in_middle(65,3);
    s.insert_data_after_specified_node(2,34);
    s.search_node(34);
    s.showData();
    //s.delete_first_node();
    //s.delete_last_node();
    s.delete_specific_node(2);
    s.showData();

    return 0;
}