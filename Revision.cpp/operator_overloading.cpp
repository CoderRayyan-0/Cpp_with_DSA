#include<iostream>
#include<cstring>
using namespace std;

class Complex{

    private: 
        int a,b;

    public:
        Complex():a(0),b(0){
        }
        void setdata(int x,int y){
            a = x;
            b = y;
        }

        Complex operator+(Complex c){
            Complex temp;
            temp.a = a + c.a;
            temp.b = b + c.b;

            return temp;
        }

        Complex operator-(Complex c){
            Complex temp;
            temp.a = a - c.a;
            temp.b = b - c.b;

            return temp;
        }

        Complex operator*(Complex c){
            Complex temp;
            temp.a = a * c.a;
            temp.b = b * c.b;

            return temp;
        }

        bool operator==(Complex c){
            
            if(a==c.a && b==c.b)
                return 1;
            else
                return 0;

        }
};

class Time{

    private:
        short int hr,min,sec;

    public:

        Time():hr(0),min(0),sec(0){
        }
        void set_Time(short int h,short int m,short int s){
            if(h>0)
                hr = h;
            if(m>0)
                min = m;
            if(s>0)
                sec = s;
        }

        void normalize(){

            if(sec>59){
                min = min + sec/60;//min = 52+2=54
                sec = sec%60;//sec = 2
            }
            if(min>59){
                hr = hr + min/60;
                min = min%60;
            }
            if(hr>23)
                hr = hr%24;//hr=2

        }

        void show_Time(){
            cout<<hr<<"hr "<<min<<"min "<<sec<<"sec\n";
        }

        bool operator>(Time t){
            if(hr>t.hr && min>t.min && sec>t.sec)
                return 1;
            else 
                return 0;
        }

        void operator++(int post){
            sec++;
        }

        void operator++(){
            ++sec;
        }

        Time operator+(Time t){
            Time temp;
            temp.hr = hr + t.hr;
            temp.min = min + t.min;
            temp.sec = sec + t.sec;
            
            return temp;
        }
};

class Matrix{

    private:
        int a[3][3];
    
    public:

        Matrix(){ 
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    a[i][j] = 0;
                }
            }
        }

        void set_matrix_data(){
            cout<<"Enter the matrix: \n";
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    cout<<"Enter the ["<<i<<"]["<<j<<"]array element value: ";
                    cin>>a[i][j];
                }
            }
            cout<<endl;
        }

        Matrix operator+(Matrix m){
            Matrix temp;

            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    temp.a[i][j] = a[i][j] + m.a[i][j];
                }
            }

            return temp;
        }

        Matrix operator-(Matrix m){
            Matrix temp;

            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    temp.a[i][j] = a[i][j] - m.a[i][j];
                }
            }

            return temp;
        }

        Matrix operator*(Matrix m){
            Matrix temp;

            for(int i=0,J=0;i<3;i++,J++){
                for(int I=0,j=0;j<3;I++,j++){
                    temp.a[i][j] = a[i][j] * m.a[I][J];
                }
            }

            return temp;
        }

        void show_data(){
            cout<<"The matrix values is: \n";
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    cout<<a[i][j]<<" ";
                }
                cout<<"\n";
            }
        }

};

class Fraction{

    private:
        long numerator;
        long denominator;

    public:

        Fraction():numerator(0),denominator(0){ }

        Fraction(long n,long d){ numerator = n; denominator = d; }

        void set_data(long n,long d){
            numerator = n;
            denominator = d;
        }

        bool operator<(Fraction f){

            if(numerator/denominator < f.numerator/f.denominator)
                return 1;
            else
                return 0;

        }
};

class Distance{

    private:
        int km,m,cm;
    
    public:

        Distance():km(0),m(0),cm(0){ }

        void set_data(int km_,int m_,int cm_){
            km = km_;
            m = m_;
            cm = cm_;
        }

        void Normalize(){

            if(cm>100){
                m = m + cm/100;
                cm = cm%100;
            }

            if(m>1000){
                km = km + m/1000;
                m = m%1000;
            }

        }

        Distance operator+(Distance d){
            Distance temp;

            temp.km = km + d.km;
            temp.m = m + d.m;
            temp.cm = cm + d.cm;

            return temp;
        }

        void operator--(int post){
            cm--;
        }

        void operator--(){
            --cm;
        }

        void show_distance(){
            cout<<"The distance is: "<<km<<"km "<<m<<"m "<<cm<<"cm \n";
        }
};

class Array{

    private:
        int size,*p;
    
    public:

        Array():size(0),p(nullptr){ }
        Array(Array &n,int size):size(size){
            p = (int*)calloc(size,sizeof(int));
            *p = *(n.p);
        }
        
        void set_data(int size_){
            size = size_;

            p = (int*)calloc(size,sizeof(int));

            cout<<"Enter array values:\n";
            for(int i=0;i<size;i++){
                cout<<"Enter ["<<i<<"] index value: ";
                cin>>p[i];
            }
        }

        ~Array(){
            free(p);
        }

        int operator[](int index){
            if(index>=0 && index<size)
                return p[index];
            else
                return 0;
        }

        void show_data(int index){
            cout<<"The value is: "<<p[index]<<endl;
        }

};

int main(){

/*
    bool T_F;
    Complex c1,c2;
    c1.setdata(2,2);
    c2.setdata(2,2);
    //c1.operator==(c2);
    c1==c2;

    if(c1==c2)
        cout<<"Both Complex objects values are same.";
    else
        cout<<"Both Complex objects values are not same.";

*/

/*
    Time t1,t2;
    t1.set_Time(26,34,76);
    t1.normalize();
    t1.show_Time();
    t2.set_Time(27,37,46);
    t2.normalize();
    t2.show_Time();

    if(t1>t2)
        cout<<"The first time is greater";
    else
        cout<<"The second time is greater";
*/

/*
    Time t1;
    t1.set_Time(45,34,65);
    t1.normalize();
    t1++;
    t1.show_Time();
    t1++;
    t1.show_Time();
*/  

/*
    Time t1,t2,t3;

    t1.set_Time(27,34,19);
    t1.normalize();
    t2.set_Time(33,41,67);
    t2.normalize();
    t3 = t1+t2;
    t3.normalize();
    t3.show_Time();
*/  

/*
    Matrix m1,m2,m3;

    m1.set_matrix_data();
    m2.set_matrix_data();
    //m3 = m1 + m2;
    //m3.show_data();
    m3 = m1 * m2;
    m3.show_data();
*/

/*
    Fraction f1,f2;
    f1.set_data(23,12);
    f2.set_data(23,11);

    if(f1<f2)
        cout<<"fraction two is greater.";
    else
        cout<<"fraction one is greater.";
*/  

/*
    Distance d1,d2,d3;
    d1.set_data(100,1200,300);
    d1.Normalize();
    d2.set_data(10,2343,2003);
    d2.Normalize();
    d3 = d1 + d2;
    d3.Normalize();
    d3.show_distance();
*/

/*
    Distance d1;
    d1.set_data(10,2300,212);
    d1.Normalize();
    d1.show_distance();
    d1--;
    d1.show_distance();
    // d1.operator--(1);
    // d1.show_distance();
*/  

/*
    Array a1;
    a1.set_data(5);
    a1[3];
    a1.show_data(1);
*/

    return 0;
}
