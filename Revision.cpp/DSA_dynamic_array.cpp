#include<iostream>
using namespace std;
#define INVALID_INDEX 1
#define OUT_OF_BOUNDS 2

class Dynamic_Array{

    private:
        int capacity,last_index,*ptr;
    
    protected:

        int* double_array(int);
        int* half_array(int);

    public:

        Dynamic_Array(int);
        Dynamic_Array(Dynamic_Array&);
        int Current_capacity();
        bool Array_is_empty_or_not();
        void append(int);
        void insert(int,int);
        void edit_element_at_specific_index(int,int);
        void deletion(int);
        bool isFull();
        int get_element_of_specified_index(int);
        void count();
        int find_element(int);
        void setData(int);
        void showData();
        Dynamic_Array& operator=(Dynamic_Array&);

};

Dynamic_Array::Dynamic_Array(int capacity){
    this->capacity = capacity;
    last_index = -1;
    ptr = new int[capacity];
}

Dynamic_Array::~Dynamic_Array(){
    delete []ptr;
}
    
int* Dynamic_Array::double_array(int capacity){
    
    int temp[capacity];
    for(int i=0;i<capacity;i++){
        temp[i] = ptr[i];
    }

    delete []ptr;

    this->capacity = capacity*2;
    ptr = new int[capacity];

    for(int i=0;i<capacity;i++){
        ptr[i] = temp[i];
    }

    return ptr;

}   

int* Dynamic_Array::half_array(int capacity){
    int temp[last_index+1];

    for(int i=0;i<=last_index;i++){
        temp[i] = ptr[i];
    }

    delete []ptr;

    this->capacity = capacity/2;
    ptr = new int[capacity];

    for(int i=0;i<=last_index;i++){
        ptr[i] = temp[i];
    }

    return ptr;
}

int Dynamic_Array::Current_capacity(){
    return capacity;
}

bool Dynamic_Array::Array_is_empty_or_not(){
    if(last_index==-1)
        true;
    else
        false;
}

void Dynamic_Array::append(int data){

    if(last_index<=capacity){
        ptr = double_array(capacity);

        ptr[last_index+1] = data;
        last_index++;

    }
    else if(last_index<capacity-1){
        ptr[last_index+1] = data;

        last_index++;
    }

}

void Dynamic_Array::insert(int index,int data){

    if(index<0){
        throw INVALID_INDEX;
    }
    else if(last_index<=capacity-1){
        ptr = double_array(capacity);

        for(int i=last_index;i>=index;i--){
            ptr[i+1] = ptr[i];
        }
        ptr[index] = data;
        last_index++;
    }
}

void Dynamic_Array::edit_element_at_specific_index(int index,int data){

    if(index<0){
        throw INVALID_INDEX;
    }
    else if(index>=0 && index<=last_index){
        ptr[index] = data;
    }

}

void Dynamic_Array::deletion(int index){
    int temp[last_index+1];
    if(index<0){
        throw INVALID_INDEX;
    }
    else if(index>=last_index+1){
        throw OUT_OF_BOUNDS;
    }
    else if(index==last_index){
        ptr[index] = 0;
    }
    else{
        for(int i=index;i<last_index;i++){
            ptr[i] = ptr[i+1];
        }
        last_index--;
    }

    if(capacity>1 && last_index<capacity/2)
        ptr = half_array(last_index);
}

bool Dynamic_Array::isFull(){
    if(last_index+1==capacity)//5==5
        return true;
    else
        return false;
}

int Dynamic_Array::get_element_of_specified_index(int index){

    if(index<0 || index>last_index){
        throw INVALID_INDEX;
    }
    else{
        return ptr[index];
    }
}

void Dynamic_Array::count(){
    cout<<"Current elements: "<<last_index;
}

void Dynamic_Array::setData(int size){

    cout<<"Enter array elements:\n";
    for(int i=0;i<size;i++){
        cout<<"Enter index ["<<i<<"] value: ";
        cin>>ptr[i];
        last_index++;
    }
}

int Dynamic_Array::find_element(int data){

    for(int i=0;i<=last_index;i++){
        if(ptr[i] == data)
            return i;
    }

    return -1;
}

void Dynamic_Array::showData(){
    cout<<"The array values are: ";
    for(int i=0;i<=last_index;i++){
        cout<<ptr[i]<<" ";
    }
    cout<<endl<<capacity;
}

Dynamic_Array& Dynamic_Array::operator=(Dynamic_Array& d){
    if(this!=&d){
        capacity = d.capacity;
        last_index = d.last_index;

        delete[]ptr;

        ptr = new int[capacity];

        for(int i=0;i<capacity;i++){
            ptr[i] = d.ptr[i];
        }
        return *this;
    }
}

Dynamic_Array::Dynamic_Array(Dynamic_Array& d){
    last_index = d.last_index;
    capacity = d.capacity;

    ptr = new int[capacity];

    for(int i=0;i<capacity;i++){
        ptr[i] = d.ptr[i];
    }
}   

int main(){

    Dynamic_Array d1(5);
    d1.setData(5);
    //d1.append(45);
    //d1.insert(2,34);
    //d1.edit_element_at_specific_index(4,23);
    //d1.deletion(2);
    d1.showData();

    return 0;
}