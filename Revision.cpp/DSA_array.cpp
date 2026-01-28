#include<iostream>
using namespace std;

class Array{

    private:
        int capacity,last_index;
        int *p;
    
    public: 

        Array(int capacity):capacity(capacity){
            last_index = -1;
            p = new int[capacity];
        }

        ~Array(){
            delete []p;
        }

        Array(Array& a){
            last_index = a.last_index;
            capacity = a.capacity;
            p = new int[capacity];
            for(int i=0;i<capacity;i++)
                p[i] = a.p[i];
        }

        bool Check_array_is_empty_or_not(){
            if(last_index==-1)
                return true;
            else    
                return false;
        }

        void Append_value(int value){
            if(last_index<capacity-1){
                last_index++;
                p[last_index] = value;
            }
            else{
                cout<<"Out of bounds.";
            }
        }

        void insertion(const int index,const int value){
            int temp,temp1;

            if(index<0)
                cout<<"Out of bounds."<<endl;

            if(last_index>capacity-1 || index>capacity-1)//4>6-1(no)
                cout<<"Out of bounds."<<endl;
            else if(index>=0 && (last_index+1==capacity-1 || last_index<capacity-1)){//2>=0 && 2<=4

                temp = p[index];//2
                p[index] = value;//5

                last_index++;
                for(int i=index+1;i<=last_index;i++){//i=2,2<=4
                    temp1 = p[i];//temp1=3,4,5
                    p[i] = temp;//p[2]=2,3,4
                    temp = temp1;//temp=3,4,5
                }
            }

            if(last_index==capacity-1)
                cout<<"Yes now your array is fully filled!.\n";
        }

        void edit_data_at_any_specific_index(const int index,const int value){
            if(index>=0 && index<=last_index)
                p[index] = value;
            else
                cout<<"Out of bounds.";
        }

        void deletion(const int index){
            if(index>=0 && index<=last_index){

                for(int i=index;i<last_index;i++){//
                    p[i] = p[i+1];
                }
                last_index--;

            }
            else{
                cout<<"You are not deleting right index value.";
            }

        }

        bool bound_checking(){
            if(last_index==capacity-1)
                return true;
            else
                return false;
        }

        int get_array_element_of_specific_index(const int index){
            if(index>=0 && index<=last_index)  
                return p[index];
            else
                cout<<"Out of bounds.";
        }

        void number_of_elements_present_in_the_array(){
            cout<<"There are "<<last_index+1<<" elements are present in the array.";
        }

        int find_element_in_array(const int value){

            for(int i=0;i<=last_index;i++){
                if(p[i]==value){
                    return i;
                }
            }
            return -1;
        }

        void setArray(const int size){

            cout<<"Enter the array:\n";
            for(int i=0;i<size;i++){
                cout<<"Enter ["<<i<<"] index value: ";
                cin>>p[i];
                last_index++;
            }

        }

        void showArray(){
            cout<<"The array values is: ";
            for(int i=0;i<last_index+1;i++){
                cout<<p[i]<<" ";
            }
            cout<<endl;
        }

        Array& operator=(const Array& a){

            if(this != &a){
                delete []p;
                last_index = a.last_index;
                capacity = a.capacity;

                p = new int[capacity];

                for(int i=0;i<capacity;i++){
                    p[i] = a.p[i];
                }
            }
            return *this;

        }
};

int main(){

    //Array a1(6);
    //a1.setArray(6);
    //int index_error = a1.find_element_in_array(23);
    //cout<<"The value is: "<<index_error;
    //a1.insertion(5,56);
    //a1.deletion(5);
    //a1.showArray();
    //a1.number_of_elements_present_in_the_array();

    return 0;
}