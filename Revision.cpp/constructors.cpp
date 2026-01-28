#include<iostream>
#include<cstring>
using namespace std;

class Cuboid{
    
    private: 
        int lenght,breath,height;
    
    public:

        Cuboid(){
            lenght = 0;
            breath = 0;
            height = 0;
        }

        void show_data(){
            cout<<"The lenght is: "<<lenght<<" cm, the breath is: "<<breath<<" cm, and the height is: "<<height<<" cm.";
        }
};


class customer{
    private: 
        int cust_id;
        char mobile[15];
        char name[50],email[50];

    public:

        customer(){
            cust_id = 0;
            strcpy(mobile,"NA");
            strcpy(name,"NA");
            strcpy(email,"NA");
        }

        customer(const char n[],const char em[],const char mob[]){
            cust_id = 0;
            strcpy(mobile,mob);
            strcpy(name,n);
            strcpy(email,em);
        }

        customer(int c_id,const char mob[],const char n[],const char em[]){
            cust_id = c_id;
            strcpy(mobile,mob);
            strcpy(name,n);
            strcpy(email,em);
        }

        void show_data(){
            cout<<"The customer id is: "<<cust_id<<", the mobile number is: "<<mobile<<", the customer name is: "<<name<<", the customer email is: "<<email<<endl;
        }
};

class Time{

    private: 
        int hour,minute,second;
    
    public:

        Time(){
            hour = 0;
            minute = 0;
            second = 0;
        }

        Time(int hr,int min,int sec){
            hour = hr;
            minute = min;
            second = sec;
        }

        void show_Time(){
            cout<<hour<<"hr "<<minute<<"min "<<second<<"sec \n";
        }

};

class Book{

    private:
        int book_id,price;
        char title[50];
    
    public:

        Book(){
            book_id = 0;
            price = 0;
            strcpy(title,"NA");
        }

        Book(int book_id,int price,const char til[]):book_id(book_id),price(price){
            /*
            book_id = bk_id;
            price = pr;
            */
            strcpy(title,til);
            
        }

        void show_book_data(){
            cout<<"The book id is: "<<book_id<<", book price is: "<<price<<" Rs, and the book title is: "<<title<<endl;
        }

};

class Complex{

    private:    
        int a,b;
    
    public:     

        Complex(){
            a = 0;
            b = 0;
        }

        Complex(int a1,int b1){
            a = a1;
            b = b1;
        }

        void show_data(){
            cout<<"a= "<<a<<" b= "<<b<<endl;
        }
        
};

class Numbers{
    private:
        int size,*p;
    
    public:

        Numbers():size(0),p(nullptr){

        }
        Numbers(int size):size(size){

        }
        Numbers(Numbers &n,int size):size(size){  
            p = (int*)calloc(size,sizeof(int)); 
            *p = *(n.p); 
        }
        ~Numbers(){ 
            free(p); 
        }

        void setdata(int *ptr,int s){
            size = s;
            p = ptr;
            cout<<"Enter the array: \n";
            for(int i=0;i<size;i++){
                cout<<"Enter the "<<i+1<<" value: ";
                cin>>p[i];
            }
        }

        void showdata(){
            cout<<"The array is: ";
            for(int i=0;i<size;i++){
                cout<<p[i]<<" ";
            }

        }


};  


class Students{

    private: 
        char student_id[15],student_name[35],roll_no[11],section,course[25],phone_number[11];
    
    public:

        Students(){
            strcpy(student_id,"NA");
            strcpy(student_name,"NA");
            strcpy(roll_no,"0");
            strcpy(course,"NA");
            strcpy(phone_number,"NA");
        }
        Students(const char student_id_[],const char student_n[],const char roll_n[],char section,const char course_[],const char phone_no[]):section(section){
            strcpy(student_id,student_id_);
            strcpy(student_name,student_n);
            strcpy(roll_no,roll_n);
            strcpy(course,course_);
            strcpy(phone_number,phone_no);
        }

        void show_student_data(){
            cout<<"The student name is: "<<student_name<<"\n"<<"The student id is: "<<student_id<<"\n"<<"The student roll number is: "<<roll_no<<"\n"<<"The student course is: "<<course<<"\n"<<"The student section is: "<<section<<"\n"<<"The student phone number is: "<<phone_number<<endl;
        }
};

class Date{

    private:
        int year,month,day;

    public:

        Date():year(2000),month(1),day(1){ }
        Date(int year,int month,int day):year(year),month(month),day(day){

        }

        void show_date(){
            cout<<"Date: "<<day<<"d-"<<month<<"m-"<<year<<"yr\n";
        }
};

class Room{

    private:
        short int room_number;
        char room_type[10];
        bool is_AC;
        short int price;

    public:

        Room():room_number(0),is_AC(0),price(0){
            strcpy(room_type,"NA");
        }
        Room(short int room_number,const char room_type_[],bool is_AC,short int price):room_number(room_number),is_AC(is_AC),price(price){
            strcpy(room_type,room_type_);
        }

        void showdata(){
            cout<<"The room number is: "<<room_number<<"\n"<<"The room type is: "<<room_type<<"\n";
            if(is_AC==1)
                cout<<"The taken room has an AC\n";
            else
                cout<<"The taken room doesn't have an AC\n";

            cout<<"The price of the room is: "<<price<<"\n";
        }
};

class Circle{

    private:
        float radius;

    public:

        Circle(float radius):radius(radius){

        }
        Circle():radius(0){

        }

        void show_data(){
            cout<<"The radius of circle is: "<<radius<<endl;
        }
};

int main(){

/*
    Cuboid c1;
    c1.show_data();
*/

/*
    customer c1("NA","NA","NA"),c2(0,"NA","NA","NA");
    c1.show_data();
    c2.show_data();
*/

/*
    Time T1,T2(0,0,0);
    T1.show_Time();
    T2.show_Time();
*/

/*
    Book b1(0,0,"NA");
    b1.show_book_data();
*/  

/*
    Complex c[5] = { Complex(0,0) };

    for(int I=0,i=0;i<5;i++){
        c[i] = { Complex(I,I) };
        c[i].show_data();
    }
*/

/*
    for(int i=0;i<1;i++){
        for(int j=0;j<5;j++){
            Complex c[i] = { Complex(i,j) };
            c[i].show_data();
        }
    }
*/

/*
    int a[5];
    Numbers n1;
    n1.setdata(a,5);
    n1.showdata();
*/

/*
    Students s1("NA","NA","NA",'N',"NA","NA");
    s1.show_student_data();
*/  

/*
    Date d1;
    d1.show_date();
*/      

/*
    Room r1(0,"NA",0,0);
    r1.showdata();
*/  

/*
    Circle c1;
    c1.show_data();
*/

    
    return 0;
}