#include<iostream>
#include<limits>

using namespace std;

class Complex{
    private:
        int a,b;

    public:

        Complex(){
            a=0;
            b=0;
        }

        void set_data(int x,int y){
            a = x;
            b = y;
        }

        void show_data(){
            cout<<a<<" "<<b<<"\n";
        }

        void show_addition(){
            if(b>=0)
                cout<<a<<"+"<<b<<"i\n";
            else
                cout<<a<<b<<"i\n";
        }

        void show_subtraction(){
            if(b<0)
                cout<<a<<b<<"i\n";
            else
                cout<<a<<"+"<<b<<"i\n";
        }

        void show_multiplication(){
            cout<<a<<"+"<<b<<"i\n";
        }

        Complex add(Complex c){
            Complex temp;

            temp.a = a+c.a;//temp ke a mein -> c1.a + c2.a result gya!
            temp.b = b+c.b;//temp ke b mein -> c1.b + c2. bresult gya!

            return temp;//yaha return kardiya values ko phir temp destroy ho jayega lekin usmein jo values thi woh return ho gyi aur woh c3 mein chali gyi!
        }

        Complex subtract(Complex c){
            Complex temp;

            temp.a = a-c.a;
            temp.b = b-c.b;

            return temp;
        }

        Complex multiply(Complex c){
            Complex temp;

            temp.a = a*c.a;
            temp.b = b*c.b;

            return temp;
        }
        
};

class Time{

    private:
        int hr,min,sec;

    public:

        Time(){
            hr=0;
            min=0;
            sec=0;
        }

        void set_Time(int h,int m,int s){
            hr = h;
            min = m;
            sec = s;
        }

        void show_Time(){
            cout<<hr<<"hr "<<min<<"min "<<sec<<"sec\n";
        }

        void normalize(){
            int h,s,m;

            s = sec/60;//s=78/60=1

            if(sec>59)
                sec = sec%60;//134-60

            min = min+s;//78+1=79

            m = min/60;

            if(min>59)
                min = min%60;

            hr = hr+m;//25+1=26

            if(hr>23)
                hr = hr%24;

            cout<<hr<<"hr "<<min<<"min "<<sec<<"sec\n";
        }

        Time add(Time T){
            Time temp;

            temp.hr = hr + T.hr;
            temp.min = min + T.min;
            temp.sec = sec + T.sec;

            return temp;
        }

        bool is_greater(Time T){

            if(hr>T.hr)//
                return 1;
            else if(min>T.min)
                return 1;
            else if(sec>T.sec)
                return 1;
            else
                return 0;
            
        }
};

class Test_Result{

    private:
        int roll_no,right,wrong,net_score;
        static int total;

    public: 

        Test_Result(){
            roll_no = 0;
            right = 0;
            wrong = 0;
            net_score = 0;
        }
        void input_roll_no(int r){
            if(r>0){
                roll_no = r;
            }
            else{
                cout<<"Enter right roll no!";
            }
        }

        void right_weightage(int r,int n){
            right = r*n;//84
            total = 100*n;
        }

        void wrong_weightage(int w,int n){
            wrong = w*n;
        }

        int total_weightage(){
            net_score = right + wrong;
            return net_score;
        }

        void show_result(){
            cout<<"The net score of roll no: "<<roll_no<<" = "<<net_score<<" out of "<<Test_Result::total<<"\n";
        }


};

int Test_Result:: total;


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

        void set_values(){
            int a1[3][3];
            cout<<"Enter matrix values: \n";
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    cout<<"Enter the ["<<i<<"]["<<j<<"] value: ";
                    cin>>a1[i][j];
                    a[i][j] = a1[i][j];
                }
            }

            cout<<endl;
        }

        Matrix add(Matrix m){
            Matrix temp;

            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    temp.a[i][j] = a[i][j] + m.a[i][j];
                }
            }

            return temp;
        }

        Matrix subtraction(Matrix m){
            Matrix temp;

            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    temp.a[i][j] = a[i][j] - m.a[i][j];
                }
            }

            return temp;
        }

        Matrix multiplication(Matrix m){
            Matrix temp;

            for(int i=0,J=0;i<3;i++,J++){
                for(int I=0,j=0;I<3;I++,j++){
                    temp.a[i][j] = a[i][j] * m.a[I][J];
                }
            }

            return temp;
        }

        Matrix transpose(){
            int temp;
            Matrix t;
        
        /*
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    if(i==0 && j==1){
                        temp = a[i][j];
                        a[i][j] = a[i+1][j-1];
                        a[i+1][j-1] = temp;
                    }
                    else if(i==0 && j==2){
                        temp = a[i][j];
                        a[i][j] = a[i+2][j-2];
                        a[i+2][j-2] = temp;
                    }
                    else if(i==1 && j==2){
                        temp = a[i][j];
                        a[i][j] = a[i+1][j-1];
                        a[i+1][j-1] = temp;
                    }
                }
            }
        */
            
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    t.a[j][i] = a[i][j];
                }
            }

            return t;
        }

        bool is_singular(){
            int value[3],val;
            bool T_F;

            for(int i=0;i<1;i++){
                for(int j=0;j<3;j++){

                    if(i==0){
                        if(j==0){
                            value[j] = a[i][j]*((a[i+1][j+1]*a[i+2][j+2]) - (a[i+1][j+2]*a[i+2][j+1]));
                        }
                        else if(j==1){
                            value[j] = a[i][j]*((a[j][i]*a[j+1][i+2]) - (a[i+1][j+1]*a[j+1][i]));
                        }
                        else if(j==2){
                            value[j] = a[i][j]*((a[i+1][j-2]*a[j][i+1]) - (a[i+1][j-1]*a[j][i]));
                        }
                    }
                }
            }

            for(int i=0;i<3;i++){
                if(i==0){
                    val = value[i];
                }
                else if(i==1){
                    val = val - value[i];
                }
                else{
                    val = val + value[i];
                }
            }

            if(val==0)
                return T_F=1;
            else
                return T_F=0;

        }

        void show_data(){
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    cout<<a[i][j]<<" ";
                }
                cout<<"\n";
            }
        }

        void determinant_checker(bool b){
            if(b==1)
                cout<<"The given matrix is singular.";
            else
                cout<<"The given matrix is not singular.";
            
        }
};

int main(){

/*
    Complex c1,c2,c3;

    c1.set_data(5,-4);
    c2.set_data(4,-5);
    //c3 = c1.add(c2);//c1 ek caller obj hai! c2 as an argument pass ho rha hai aur. c3 addition wali values ko le rha hai 
    //c3 jo hai woh complex type ka hai aur jo member function hoga woh bhi complex type ka hi hoga 

    //c3.show_addition();

    //c3 = c1.subtract(c2);
    //c3.show_subtraction();

    //c3 = c1.multiply(c2);
    //c3.show_multiplication();
*/

/*
    bool T_F;
    Time t1,t2,t3;

    t1.set_Time(2,45,34);
    t2.set_Time(2,45,34);
    //t3 = t1.add(t2);

    //t3.normalize();
    //t1.normalize();

    T_F = t1.is_greater(t2);

    if(T_F == 1)
        cout<<"\nThe first time interval is greater.";
    else
        cout<<"\nThe second time interval is greater.";
*/

/*
    int r_no[5]={123,453,765,345,987},right[5]={34,54,65,45,53},wrong[5]={43,29,43,33,40},net_score[5],I,j;
    Test_Result S1,Student[5],temp;


    S1.input_roll_no(234);
    S1.right_weightage(54,5);
    S1.wrong_weightage(18,-2);
    S1.total_weightage();
    S1.show_result();



    for(int i=0;i<5;i++){
        Student[i].input_roll_no(r_no[i]);
        Student[i].right_weightage(right[i],5);
        Student[i].wrong_weightage(wrong[i],-2);
        Student[i].total_weightage();
    }


    for(int i=0;i<5;i++){
        for(I=0,j=I+1;I<4,j<5;I++,j++){
            if(Student[I].total_weightage() > Student[j].total_weightage()){
                temp = Student[I];
                Student[I] = Student[j];
                Student[j] = temp;
            }
        }
    }

    for(int i=0;i<5;i++)
        Student[i].show_result();

*/

/*
    bool T_F;
    Matrix m1,m2,m3;

    m1.set_values();
    //m2.set_values();
    //m3 = m1.add(m2);
    //m3 = m1.subtraction(m2);
    //m3 = m1.multiplication(m2);
    //m3 = m1.transpose();
    //m3.show_data();
    T_F = m1.is_singular();
    m1.determinant_checker(T_F);
*/

    


    return 0;
}