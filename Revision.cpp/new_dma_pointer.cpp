#include<iostream>
#include<cstring>
using namespace std;

class Person{

    private:
        char name[30];
        int age;
    
    public:

        Person(const char name[],const int age){
            strcpy(this->name,name);
            this->age = age;
        }

};

class Complex{

    private:
        int a,b;
    
    public:

        Complex():a(0),b(0){ }

        void setData(int a,int b){
            this->a = a;
            this->b = b;
        }

        void showData(){
            if(b>=0)
                cout<<a<<"+"<<b<<"i\n";
            else
                cout<<a<<b<<"i\n";
        }

        friend void f1();
};

void f1(){

    Complex *temp = new Complex();

    temp->setData(1,2);
    temp->showData();

    delete temp;
}

class Time{

    private:
        int hr,min,sec;
    
    public:

        Time(){
            this->hr = 0;
            this->min = 0;
            this->sec = 0;
        }
        void setTime(int hr,int min,int sec){
            this->hr = hr;
            this->min = min;
            this->sec = sec;
        }

        void showTime(){
            cout<<hr<<"hr-"<<min<<"min-"<<sec<<"sec"<<endl;
        }

        void setter(int hr,int min,int sec){
            this->hr = hr;
            this->min = min;
            this->sec = sec;
        }

        Time getter(){
            Time temp;
            temp.hr = this->hr;
            temp.min = this->min;
            temp.sec = this->sec;

            return temp;
        }
        
        Time* Time_object_array(const int size){

            Time *time = new Time();
            time = new Time[size];

            return time;

        }

        void set_array(Time *time,const int size){
            cout<<"Enter array values: \n";
            for(int i=0;i<size;i++){
                cout<<"Enter time objects values:\n";
                cout<<"Enter hour value: ";
                cin>>time[i].hr;
                cout<<"Enter minutes value: ";
                cin>>time[i].min;
                cout<<"Enter seconds value: ";
                cin>>time[i].sec;
            }
        }

        void sort_Time(Time *time,const int size){
            Time temp;

            for(int i=0;i<size-1;i++){
                for(int I=0,j=I+1;j<size;I++,j++){
                    if(time[I].hr > time[j].hr){
                        temp = time[I];
                        time[I] = time[j];
                        time[j] = temp;
                    }
                }
            }

            cout<<"The sorted time objects are:\n";
            for(int i=0;i<size;i++){
                cout<<time[i].hr<<"hr-"<<time[i].min<<"min-"<<time[i].sec<<"sec\n";
            }

            delete []time;

        }

        void display_time_array(Time *time,const int size){

            for(int i=0;i<size;i++){
                cout<<time[i].hr<<"hr-"<<time[i].min<<"min-"<<time[i].sec<<"sec\n";
            }

            delete []time;
        }
};

class String{

    private:
        char *ptr;
        int lenght_of_str;

    public:

        String(){
            ptr = nullptr;
            lenght_of_str = 0;
        }
        String* get_string(int size){

            ptr = new char[size];

            cout<<"Enter the string: ";
            cin.getline(ptr,size);

            lenght_of_str = strlen(ptr);
            
            return this;
        }

        void convert_uppercase_or_lowercase(){
            
            char choice;
            char uppercase[28]="ABCDEFGHIJKLMNOPQRSTUVXWYZ";
            char lowercase[28]="abcdefghijklmnopqrstuvwxyz";

            cout<<"Enter 'U' to convert the given string to uppercase or 'L' to convert the given string to lowercase: ";
            cin>>choice;

            if(choice == 'L' || choice == 'l'){
                for(int i=0;i<lenght_of_str;i++){
                    for(int j=0;j<26;j++){
                        if(ptr[i]==uppercase[j]){
                            ptr[i] = lowercase[j];
                        }
                    }
                }

                cout<<"The string is: ";
                cout<<ptr;

                delete []ptr;
            }
            else if(choice == 'U' || choice =='u'){
                for(int i=0;i<lenght_of_str;i++){
                    for(int j=0;j<26;j++){
                        if(ptr[i]==lowercase[j]){
                            ptr[i] = uppercase[j];
                        }
                    }
                }

                cout<<"The string is: ";
                cout<<ptr;

                delete []ptr;
            }
            else{
                cout<<"Enter valid character to convert your string to upper or lower case.";
            }   
            
        }
        
        int lenght_of_string(){
            int i;

            for(i=0;i<ptr[i];i++);

            return i;
        }
        
        void print_str(){
            cout<<ptr;
        }

};

int main(){

    /*
    Complex c1;
    c1.setData(1,2);
    c1.showData();
    
    f1();
    */
    
    /*
    Time t1,t2;
    t1.setTime(12,32,45);
    t2 = t1.getter();
    t2.showTime();
    */
    
    /*
    Time *ptr,t1;
    ptr = t1.Time_object_array(5);
    ptr->set_array(ptr,5);
    //ptr->sort_Time(ptr,5);
    ptr->display_time_array(ptr,5);
    */
    
    /*
    String s1,*str;
    str = s1.get_string(100);
    //str->convert_uppercase_or_lowercase();
    //str->print_str();
    int lenght = str->lenght_of_string();
    cout<<lenght;
    */
    


    

    return 0;
}