#include<iostream>
#include<cstring>
using namespace std;

class Complex{

    private:
        int a,b;

    public:

        Complex():a(0),b(0){ }

        void set_data(int a,int b){
            this->a = a;
            this->b = b;
        }

        void show_data(){
            if(b>=0)
                cout<<a<<"+"<<b<<"i"<<endl;
            else
                cout<<a<<b<<"i"<<endl;
        }

        friend Complex operator+(Complex,Complex);
        friend Complex operator-(Complex,Complex);
        friend Complex operator*(Complex,Complex);
        friend Complex operator-(const Complex&);

};

Complex operator+(Complex x,Complex y){
    Complex temp;

    temp.a = x.a + y.a;
    temp.b = x.b + y.b;

    return temp;
}  

Complex operator-(Complex x,Complex y){
    Complex temp;

    temp.a = x.a - y.a;
    temp.b = x.b - y.b;

    return temp;
}

Complex operator*(Complex x,Complex y){
    Complex temp;

    temp.a = x.a * y.a;
    temp.b = x.b * y.b;

    return temp;
}

Complex operator-(const Complex &x){
    Complex temp;

    temp.a = -x.a;
    temp.b = -x.b;
    return temp;
}

class Time{

    private:
        int hr,min,sec;
    
    public:

        Time():hr(0),min(0),sec(0){ }

        Time(Time &t){
            hr = t.hr;
            min = t.min;
            sec = t.sec;
        }

        void set_time(int hr,int min,int sec){
            this->hr = hr;
            this->min = min;
            this->sec = sec;
        }

        void normalize(){

            if(sec>59){
                min = min + sec/60;
                sec = sec%60;
            }

            if(min>59){
                hr = hr + min/60;
                min = min%60;
            }

            if(hr>23)
                hr = hr%24;
        }

        void show_time(){
            cout<<hr<<"hr "<<min<<"min "<<sec<<"sec \n";
        }

        Time operator=(Time t){
            hr = t.hr;
            min = t.min;
            sec = t.sec;

            return *this;
        }

        friend istream& operator>>(istream&,Time&);
        friend ostream& operator<<(ostream&,Time);

};

ostream& operator<<(ostream& dout,Time t){

    dout<<t.hr<<"hr "<<t.min<<"min "<<t.sec<<"sec \n";
    return dout;
}

istream& operator>>(istream& din,Time &t){
    cout<<"Enter hours: ";
    din>>t.hr;
    cout<<"Enter minutes: ";
    din>>t.min;
    cout<<"Enter seconds: ";
    din>>t.sec;
    return din;
}

class Array{

    private:
        int *p,size;
    
    public: 

        Array():p(nullptr),size(0){
        }
        Array(int size):size(size){
            p = new int[size];

            for(int i=0;i<size;i++)
                p[i] = 0;
        }
        ~Array(){
            delete []p;
        }
        
        Array(const Array& a){
            size = a.size;
            p = new int[size];

            for(int i=0;i<size;i++){
                p[i] = a.p[i];
            }
        }
        
        void set_data(int size){
            if(size>=0)
                this->size = size;
            p = new int[size];
            cout<<"Enter array elements: \n";
            for(int i=0;i<size;i++){
                cout<<"Enter the ["<<i<<"] index value: ";
                cin>>p[i];
            }
        }
        
        Array& operator=(const Array& a) {//ye h a1 jiska naam is function mein a hai lekin hai wohi ye!
            if(this != &a) {//this is a2 and &a is a1
                delete[] p;
                size = a.size;
                p = new int[size];
                for(int i = 0; i < size; i++)
                    p[i] = a.p[i];
            }
            return *this;
        }
        
        void show_data(){
            cout<<"The array is: ";
            for(int i=0;i<size;i++){
                cout<<p[i]<<" ";
            }
        }

        friend Array operator+(const Array&,const Array&);

};

Array operator+(const Array& a1,const Array& a2){
    /*
    Array *temp = new Array();

    temp->size = a1.size + a2.size;
    temp->p = new int[temp->size];

    for(int i=0;i<a1.size;i++){
        temp->p[i] = a1.p[i];

        if(i==a1.size-1){
            i++;
            for(int j=0;j<a2.size;j++,i++){
                temp->p[i] = a2.p[j];
            }
        }
    }

    return temp;//Array obj.
    */
    
    Array temp(a1.size + a2.size);

    //temp.p = new int[a1.size + a2.size]; ye line tab valid hai jab humne apne constructor 
    // mein khud se 'p' ke andar memory allocate na ki ho!

    for(int i = 0; i < a1.size; i++) {
        temp.p[i] = a1.p[i];

        if(i == a1.size - 1) {
            i++;
            for(int j = 0; j < a2.size; j++, i++) {
                temp.p[i] = a2.p[j];
            }
        }
    }

    return temp;

}

class Integer{  

    private:
        int a;
    
    public: 

        Integer(){
            this->a = 0;
        }

        void set_data(int a){
            this->a = a;
        }

        void showdata(){
            cout<<a;
        }

        friend bool operator!(Integer&);
        friend bool operator==(Integer&,Integer&);
};

bool operator!(Integer &i){
    
    if(i.a>0 || i.a<0)//5
        return false;
    else
        return true;
}

bool operator==(Integer &i1,Integer &i2){
    if(i1.a == i2.a)
        return true;
    else
        return false;
}

class Cordinate{

    private:
        int x,y;
    
    public:

        Cordinate(){
            this->x = 0;
            this->y = 0;
        }

        void set_data(int x,int y){
            this->x = x;
            this->y = y;
        }

        void show_data(){
            cout<<"x="<<x<<" y="<<y<<endl;

            if(x==0 && y==0)
                cout<<"Both X and Y lines lies on the axis and origin.\n";
            else if(x>0 && y==0)
                cout<<"Both X and Y lies on axis but not on origin.\n";
            else if(x==0 && y>0)
                cout<<"Both X and Y lies on axis but not on origin.\n";
            else if(x>0 && y>0)
                cout<<"Both X and Y not lies on any axis and origin, and they both lies in 1st quadrant.\n";
            else if(x<0 && y>0)
                cout<<"Both X and Y not lies on any axis and origin, and they both lies in 2nd quadrant.\n";
            else if(x<0 and y<0)
                cout<<"Both X and Y not lies on any axis and origin, and they both lies in 3rd quadrant.\n";
            else
                cout<<"Both X and Y not lies on any axis and origin, and they both lies in 4th quadrant.\n";
        }

        friend Cordinate operator,(Cordinate&,Cordinate&);
        friend istream& operator>>(istream&,Cordinate&);
        friend ostream& operator<<(ostream&,Cordinate&);
};

Cordinate operator,(Cordinate& a,Cordinate& b){

    Cordinate temp;

    if(a.x==0 && a.y==0)
        cout<<"Both X and Y lines lies on the axis and origin.\n";
    else if(a.x>0 && a.y==0)
        cout<<"Both X and Y lies on axis but not on origin.\n";
    else if(a.x==0 && a.y>0)
        cout<<"Both X and Y lies on axis but not on origin.\n";
    else if(a.x>0 && a.y>0)
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 1st quadrant.\n";
    else if(a.x<0 && a.y>0)
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 2nd quadrant.\n";
    else if(a.x<0 and a.y<0)
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 3rd quadrant.\n";
    else
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 4th quadrant.\n";

    temp.x = b.x;
    temp.y = b.y;

    return temp;
    
}

ostream& operator<<(ostream& cout,Cordinate &c){

    cout<<"The values of X-axis is: "<<c.x<<" and the value of Y-axis is: "<<c.y<<endl;

    if(c.x==0 && c.y==0)
        cout<<"Both X and Y lines lies on the axis and origin.\n";
    else if(c.x>0 && c.y==0)
        cout<<"Both X and Y lies on axis but not on origin.\n";
    else if(c.x==0 && c.y>0)
        cout<<"Both X and Y lies on axis but not on origin.\n";
    else if(c.x>0 && c.y>0)
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 1st quadrant.\n";
    else if(c.x<0 && c.y>0)
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 2nd quadrant.\n";
    else if(c.x<0 and c.y<0)
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 3rd quadrant.\n";
    else
        cout<<"Both X and Y not lies on any axis and origin, and they both lies in 4th quadrant.\n";

    return cout;
}

istream& operator>>(istream& cin,Cordinate &c){
    cout<<"Enter the X-axis value: ";
    cin>>c.x;
    cout<<"Enter the Y-axis value: ";
    cin>>c.y;

    return cin;
}

class Student{

    private:
        int age;
        char roll_no[11],name[30];
    
    public:

        Student(){
            this->age = 0;
            strcpy(this->name,"NA");
            strcpy(this->roll_no,"NA");
        }

        void setStudent(const int age,const char roll_no[],const char name[]){
            if(age>0 && age<50)
                this->age = age;
            
            strcpy(this->name,name);
            strcpy(this->roll_no,roll_no);
        }

        void showStudent(){
            cout<<"The student name is: "<<name<<"\nThe student age is: "<<age<<"\nThe student roll number is: "<<roll_no<<endl;
        }

        friend bool operator==(Student&,Student&);
};

bool operator==(Student &s1,Student &s2){
    if(s1.age == s2.age && s1.name == s2.name && s1.roll_no == s2.roll_no)
        return true;
    else
        return false;
}

int main(){

/*
    Complex c1,c2,c3;
    c1.set_data(12,34);
    c2.set_data(12,43);
    //c3 = c1 + c2;
    c3 = c1 * c2;
    c3.show_data();
*/

/*
    Time t1;
    cout<<"Enter time values:\n";
    cin>>t1;
    t1.normalize();
    cout<<"The time is: "<<t1;
*/

/*
    Time t1,t2;
    t1.set_time(12,32,45);
    t2 = t1;
    cout<<t2;
*/  

/*
    Array a1,a2,a3(10);

    a1.set_data();
    a1.show_data();
    a2 = a1;
    a2.show_data();
*/

/*
    Array *ptr;
    a1.set_data(5);
    a2.set_data(5);
    a3 = a1 + a2;
    a3.show_data();
    //ptr = a1 + a2;
    //ptr->show_data();
*/

/*
    Complex c1,c2;
    c1.set_data(12,32);
    c2 = -c1;
    c2.show_data();
*/

/*
    Integer i1,i2;
    i1.set_data(5);
    i2.set_data(5);
*/
    /*
    if(!i1==false)
        cout<<"False";
    else
        cout<<"True";
    */
    
    /*
    if(i1==i2)
        cout<<"Both objects values are same.";
    else
        cout<<"Both objects values are not same.";
    */
    
    /*
    Cordinate c1,c2,c3;
    //c1.set_data(2,3);
    //c2.set_data(7,0);
    cin>>c1;
    cin>>c2;
    c3 = (c1,c2);
    //c3.show_data();
    cout<<c3;
    */
    
    /*
    Student s1,s2;
    s1.setStudent(22,"2310303242","Rayyan Khan");
    s2.setStudent(22,"2310303342","Farzan Khan");
    // s1.showStudent();

    if(s1==s2)
        cout<<"Both the students data is same.";
    else
        cout<<"Both the students data is not same.";

    */
    


    
    return 0;
}