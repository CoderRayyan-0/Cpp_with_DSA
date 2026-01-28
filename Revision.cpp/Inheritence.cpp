#include<iostream>
#include<string.h>
#include<math.h>
using namespace std;

class Person{

    private:
        char name[30];
        int age;
    
    protected:
        
        void setName(const char name[]){
            strcpy(this->name,name);
        }
        void setAge(const int age){
            this->age = age;
        }

    public:
        Person(){
            strcpy(name,"NA");
            age = 0;
        }

        char* getName(){
            return name;
        }

        int getAge(){
            return age;
        }

};

class Employee:public Person{

    private:
        float salary;
    
    public:

        Employee():Person(){
            salary = 0;
        }

        void setEmployee(const float salary,const char name[],const int age){
            setName(name);
            this->salary = salary;
            setAge(age);
        }

        void showEmployee(){
            cout<<"The name is: "<<getName()<<"\n";
            cout<<"The salary of employee is: "<<salary<<" Rs\n";
            cout<<"The employee age is: "<<getAge()<<" years\n";
        }
};

class Circle{

    private:
        float radius;
        static float pie;
    public: 

        Circle():radius(radius){ }

        void setRadius(const float radius){
            this->radius = radius;
        }

        float getRadius(){
            return radius;
        }

        float getArea(float pie){
            return pie*radius*radius;
        }

};

float Circle:: pie;

class ThickCircle:public Circle{

    private:
        float thickness;
    
    public:
        ThickCircle():thickness(thickness){ }

        void setThickness(const float thickness){
            this->thickness = thickness;
        }

        float getThickness(){
            return thickness;
        }

        float getArea(){
            return 3.14*(getRadius()+thickness)*(getRadius()+thickness) - 3.14*getRadius()*getRadius();
        }

        void showResult(){
            cout<<"The area is: "<<getArea()<<"cm^2.";
        }

};

class Coordinate{

    private:
        int x,y;
    
    public:
        Coordinate():x(0),y(0){ }

        double getDistance(){
            return sqrt((x*x) + (y*y));
        }

        double getDistance(const Coordinate &c){
            return sqrt(((x-c.x)*(x-c.x)) + ((y-c.y)*(y-c.y)));
        }

        void setCoordinateValues(int x,int y){
            this->x = x;
            this->y = y;
        }

        void showDistancefromOrigin(){
            cout<<"Distance = "<<getDistance()<<"\n";
        }

        void showDistancebetweentwoCoordinates(const Coordinate &c){
            cout<<"Distance = "<<getDistance(c)<<"\n";
        }
};

class Shape{

    private:
        char ShapeName[30];
    
    public:

        Shape(){
            strcpy(ShapeName,"NA");
        }

        void setShape(const char ShapeName[]){
            strcpy(this->ShapeName,ShapeName);
        }

        char* getShape(){
            return ShapeName;
        }


};

class StraightLine:public Shape{

    private:
        Coordinate c1,c2;

    public:  
        
        double getDistance(){
            return c1.getDistance(c2);
        }

        void setLine(const int x1,const int y1,const int x2,const int y2){
            c1.setCoordinateValues(x1,y1);
            c2.setCoordinateValues(x2,y2);
        }

        void showLine(){
            cout<<"The shape is: "<<getShape()<<" and its distance is: "<<getDistance()<<"\n";
        }

};

class Game{

    private:
        int arr[5];
    
    public:

        Game(){
            for(int i=0;i<5;i++)   
                arr[i] = 0;
        }

        void setScore(int round,int score){
            if((round>0 && round<6) && (score==0 || score==1 || score==2)){
                arr[round-1] = score;
            }
        }

        int getScore(int round){//r=1
           return arr[round-1];//a[0]
        }
};

class GameResult:public Game{

    private:
        int result[5];
    
    public:
        GameResult():Game(){ 
            for(int i=0;i<5;i++)
                result[i] = 0;
        }

        void setResult(){
            for(int i=0;i<5;i++){
                result[i] = getScore(i+1);
            }
        }

        int* getResult(){
            return result;
        }

        void showResult(){
            int win=0,lose=0,draw=0;
            int *result_of_game = getResult();
            for(int i=0;i<5;i++){
                if(result_of_game[i]==0)
                    lose++;
                else if(result_of_game[i]==1)
                    draw++;
                else if(result_of_game[i]==2)
                    win++;
            }

            if(win>=lose && win>=draw)
                cout<<"The overall result is a win and the total wins is: "<<win;
            else if(lose>=win && lose>=draw)
                cout<<"The overall result is a lose and the total looses is:"<<lose;
            else if(draw>win && draw>lose)
                cout<<"The overall result is a draw and the total draws is: "<<draw;

        }
};

class Actor{

    private:
        int age;
        char name[35];
    
    public:

        Actor():age(0){
            strcpy(this->name,"NA");
        }

        void setActor(const char name[],int age){
            strcpy(this->name,name);
            this->age = age;
        }

        char* getActorName(){
            return name;
        }

        int getActorAge(){
            return age;
        }

        
};

class TVActor:virtual public Actor{

    private:
        char project_status[100];
    
    public:

        TVActor():Actor(){
            strcpy(project_status,"NA");
        }

        void setProjectsStatus(const char project_status[]){
            strcpy(this->project_status,project_status);
        }

        char* getProjectsStatus(){
            return project_status;
        }

        void setTVActor(const char name[],const int age,const char project_status[]){
            setActor(name,age);
            setProjectsStatus(project_status);
        }

        void showTVActor(){
            cout<<"The Actor name is: "<<getActorName()<<endl;
            cout<<"The Actor age is: "<<getActorAge()<<endl;
            cout<<"The Actor's project information is: "<<getProjectsStatus()<<endl;
        }

};

class MovieActor:virtual public Actor{

    private:    
        char Movies_compilation_status[100];
    
    public:

        MovieActor():Actor(){
            strcpy(Movies_compilation_status,"NA");
        }

        void setMoviesStatus(const char Movies_compilation_status[]){
            strcpy(this->Movies_compilation_status,Movies_compilation_status);
        }

        char* getMoviesStatus(){
            return Movies_compilation_status;
        }

        void setMovieActor(const char name[],const int age,const char Movies_compilation_status[]){
            setActor(name,age);
            setMoviesStatus(Movies_compilation_status);
        }

        void showMovieActor(){
            cout<<"The Movie Actor name is: "<<getActorName()<<endl;
            cout<<"The Movie Actor age is: "<<getActorAge()<<endl;
            cout<<"The Movie Actor current movies compilation status: "<<getMoviesStatus()<<endl;
        }
};

class AllScreenActor:public TVActor,MovieActor{

    public:

        void setActorData(const char name[],const int age,const char project_status[],const char Movies_compilation_status[]){
            setActor(name,age);
            setProjectsStatus(project_status);
            setMoviesStatus(Movies_compilation_status);
        }

        void showActorData(){
           cout<<"The All screen actor name is: "<<getActorName()<<endl;
           cout<<"The All screen actor age is: "<<getActorAge()<<endl;
           cout<<"The current projects is: "<<getProjectsStatus()<<endl;
           cout<<"The current movies status is: "<<getMoviesStatus()<<endl;
        }

};

//Data Hiding and Overriding functions.
class A{

    private:   
        int x,y;
    
    public:

        A():x(0),y(0){ }

        void setData(int x,int y){
            this->x = x;
            this->y = y;
        }

        void showData(){
            cout<<"x="<<x<<" y="<<y;
        }

        virtual void input(){
            cout<<"Enter the first value: ";
            cin>>x;
            cout<<"Enter the second value: ";
            cin>>y;
        }
};

class B:public A{

    private:
        int z;
    
    public:

        B():z(0){ }

        void input(){
            A::input();
            cout<<"Enter the third value: ";
            cin>>z;
        }

        void showData(){
            A::showData();
            cout<<" z="<<z<<endl;
        }
};

class Shape_{

    private:
        char name_of_shape[30];
    
    public:

        Shape_(){
            strcpy(name_of_shape,"NA");
        }

        void setShapeName(const char name_of_shape[]){
            strcpy(this->name_of_shape,name_of_shape);
        }

        void displayShapeName(){
            cout<<name_of_shape;
        }

        virtual void area()=0;
};

class Rectangle:public Shape_{

    private:
        float lenght,breath;

    public:

        Rectangle():lenght(0),breath(0){ }

        void area(){
            cout<<"Enter the lenght: ";
            cin>>lenght;
            cout<<"Enter the breath: ";
            cin>>breath;
        }

        float getArea(){
            return lenght*breath;
        }

        void showAreaOfRectangle(){
            cout<<"The area of ";
            displayShapeName();
            cout<<" is: "<<getArea()<<"cm^2"<<endl;
        }
};

class Square:public Shape_{
    
    private:
        float side;
    
    public:

        Square():side(0){ }

        void area(){
            cout<<"Enter the side: ";
            cin>>side;
        }

        float getAreaOfSquare(){
            return side*side;
        }

        void showAreaOfSquare(){
            cout<<"The area of ";
            displayShapeName();
            cout<<"is: "<<getAreaOfSquare()<<"cm^2"<<endl;
        }
};

int main(){

    /*
    Employee e1;
    e1.setEmployee(200000,"Rayyan Khan");
    e1.showEmployee();
    */
    
    /*
    ThickCircle c1;
    c1.setRadius(34);
    c1.setThickness(78);
    c1.showResult();
    */  

    /* 
    Coordinate c1,c2;
    c1.setCoordinateValues(5,3);
    c2.setCoordinateValues(3,2);
    c1.showDistancebetweentwoCoordinates(c2);
    */  
    
    /*
    StraightLine s1;
    s1.setLine(5,3,1,2);
    s1.getDistance();
    s1.setShape("Straight line");
    s1.showLine();
    */  
    
    /*
    GameResult g1;
    g1.setScore(1,2);
    g1.setScore(2,2);
    g1.setScore(3,1);
    g1.setScore(4,0);
    g1.setScore(5,0);
    g1.setResult();
    g1.showResult();
    */
    
    /*
    AllScreenActor actor1;
    actor1.setActorData("Shahrukh Khan",58,"Currently one project is about to take place in this 2026.","1 movie in 2026 is about to release.");
    actor1.showActorData();
    */  
    
    /*
    B b1;
    b1.input();
    b1.showData();
    */  
    
    /*
    Rectangle r1;
    r1.setShapeName("Rectangle");
    r1.area();
    r1.showAreaOfRectangle();
    */
    

    
    return 0;
}