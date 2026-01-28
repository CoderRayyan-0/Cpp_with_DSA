#include<iostream>
#include <limits>
using namespace std;

void print_area_of_circle();

class Complex{
    private: 
        int a,b;
    
    public:

        void set_a_and_b(int x,int y){
            a = x;
            b = y;
        }

        void Print_complex(){
            if(b>=0)
                cout<<a<<"+"<<b<<"i\n";
            else
                cout<<a<<b<<"i\n";
        }
        
};

class Time{

    private:
        int hour,minute,second;
    
    public:

        int set_time(int hr,int min,int sec){
            if(hr>=0 && hr<24)
                hour = hr;
            else
                return 0;
            
            if(min>=0 && min<60)
                minute = min;
            else
                return 0;
            
            if(sec>=0 && sec<60)
                second = sec;
            else
                return 0;

            return 1;
        }

        void show_time(){
            cout<<hour<<"\nhr"<<" "<<minute<<"min"<<" "<<second<<"sec\n";
        }

};

class Date{

    private:
        int date,month,year;
        char mth[15];
    
    public:

        //int set_date(int,int,int,const char[]="");
        int set_date(int d,int m,int y,char mt[]){
            if(d>0 && d<32)
                date = d;
            else
                return 0;
            
            if(m>0 && m<13)
                month = m;
            else
                return 0;
            
            if(y>0 && y<2100)
                year = y;
            else
                return 0;

            if(mt[0]=='j' || mt[0]=='f' || mt[0]=='m' || mt[0]=='a' || mt[0]=='m' || mt[0]=='j' || mt[0]=='j' || mt[0]=='a' || mt[0]=='s' || mt[0]=='o' || mt[0]=='n' || mt[0]=='d'){
                cout<<"Enter the month: ";
                //cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cin.getline(mth,15);
            }
            return 1;
        }

        void show_date_type1(){
            cout<<"\nd="<<date<<" m="<<month<<" y="<<year<<"\n";
        }

        void show_date_type2(){
            cout<<"\n"<<date<<"-"<<mth<<"-"<<year<<"\n";
        }

        void show_date_type3(){
            cout<<"\n"<<date<<"-"<<month<<"-"<<year<<"\n";
        }

};

class Circle{
	    
	private:
	    float radius;
	    static float pie;
	    
	public:
	           
	    void set_radius(float r){
	        if(r>0.000001)
	            radius = r;
            else
                radius = 0;
	    }
	           
	    float get_radius(){
            return radius;
        }

        float area_of_circle(){
            return pie*radius*radius;
        }

        float circumference_of_circle(){
            return 2*pie*radius;
        }
	           
};

float Circle:: pie = 3.14;

int main(){

/*
    Complex c1;

    c1.set_a_and_b(5,- 6);
    c1.Print_complex();
*/

/*
    int fault;
    Time t1;

    fault = t1.set_time(3,45,20);

    if(fault == 0)
        cout<<"The given time is not write.";
    else if(fault == 1)
        t1.show_time();

*/

/*
    char m[1];
    Date d1;
    m[0] = 'd';

    d1.set_date(12,12,2025,m);
    d1.show_date_type2();
*/

    Circle c1;
    float rad=45.3,r;

    c1.set_radius(rad);
    r = c1.get_radius();
    cout<<"Area of cicle is: "<<c1.area_of_circle()<<" cm^2"<<"\n"<<"The circumference of circle is: "<<c1.circumference_of_circle()<<" cm"<<"\n";

    return 0;
}

