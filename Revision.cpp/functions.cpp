#include<iostream>
#include<string.h>
#include<limits>
using namespace std;

void prime_numbers(int,int);
int Highest_digit_in_a_given_number(int);
int Find_X_to_the_power_Y(int,int);
void Fibonnaci_series(int,int);
void swap(int&,int&);
int add(int,int,int=0);
void area(float,float,float);
void area(float,float);
void area(float);
void find_max_between_two_nums(int,int);
void find_max_between_two_nums(float,float);
void sort(int,bool t=true);
void String_sorting(bool T_F=true);
void array_rotation(int,int N=1);
int LCM_of_three_no(int,int,int);
void Prime_factors(int);
void Merge_Array(int [],int [],int,int);
void Sorted_array(int*,int);
void Merge_Two_sorted_array(int[],int[],int);
void Swap_two_arrays(int[],int[],int,int);
int HCF(int,int);
int strlenght(char*);
void Print_Sub_string(char[],int,int);

int main(){
/*
    int num_1,num_2;

    cout<<"Enter the first number: ";
    cin>>num_1;
    cout<<"Enter the second number: ";
    cin>>num_2;

    prime_numbers(num_1,num_2);
*/

/*
    int num,big_digit;

    cout<<"Enter a number: ";
    cin>>num;

    big_digit = Highest_digit_in_a_given_number(num);
    cout<<"The Highest value digit in the given number is: "<<big_digit;
*/

/*
    int num_1,num_2,Power;

    cout<<"Enter the base number: ";
    cin>>num_1;
    cout<<"Enter the exponent number: ";
    cin>>num_2;

    Power = Find_X_to_the_power_Y(num_1,num_2);
    cout<<"The answer is: "<<Power;
*/

/*

    int num,num1;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Enter a number you wants to check: ";
    cin>>num1;

    Fibonnaci_series(num,num1);
*/

/*
    float hei,bre,rad,temp;
    float len;

    cout<<"Enter a number: ";
    cin>>hei;
    cout<<"Enter a number: ";
    cin>>bre;
    cout<<"Enter a number: ";
    cin>>rad;
    cout<<"Enter a number: ";
    cin>>len;
*/

    //swap(a,b);
    //cout<<"The swapped value of a is: "<<a<<" and the swapped value of b is: "<<b;
/*
    cout<<"The addition is: "<<add(a,b);
    cout<<endl;
    cout<<"The addition is: "<<add(a,b,c);
*/

/*
    area(hei,bre,temp);
    area(len,bre);
    area(rad);
*/

/*
    int a,b;
    float c,d;

    cout<<"Enter a number: ";
    cin>>a;
    cout<<"Enter a number: ";
    cin>>b;
    cout<<"Enter a number: ";
    cin>>c;
    cout<<"Enter a number: ";
    cin>>d;

    find_max_between_two_nums(a,b);
    find_max_between_two_nums(c,d);
*/

/*
    int size;
    bool choice;

    cout<<"Enter the size of an array: ";
    cin>>size;

    sort(size);

    cout<<"Enter the choice and choose only from 1 and 0 or true and false: ";
    cin>>choice;

    sort(size,choice);

    cout<<endl;
*/

/*
    bool T_F;

    cout<<"Enter your's choice in boolean form: ";
    cin>>T_F;

    String_sorting(T_F);
*/

/*
    int n,d;

    cout<<"Enter the how many rotations you want: ";
    cin>>n;
    cout<<"Enter the direction but choose from 1 and -1: ";
    cin>>d;

    array_rotation(d,n);
*/

/*
    int a,b,c,LCM;
    cout<<"Enter the number: ";
    cin>>a;
    cout<<"Enter the number: ";
    cin>>b;
    cout<<"Enter the number: ";
    cin>>c;

    LCM = LCM_of_three_no(a,b,c);
    cout<<"The LCM of given three numbers is: "<<LCM;
*/  

/*
    int num;
    cout<<"Enter a number: ";
    cin>>num;

    Prime_factors(num);
*/

/*
    int arr1[100],arr2[100],n,n1;

    cout<<"Enter the size of first array: ";
    cin>>n;
    cout<<"Enter the first array: \n";
    for(int i=0;i<n;i++){
        cout<<"Enter "<<i+1<<" value: ";
        cin>>arr1[i];
    }

    cout<<"Enter the size of second array: ";
    cin>>n1;
    cout<<"Enter the second array: \n";
    for(int i=0;i<n1;i++){
        cout<<"Enter "<<i+1<<" value: ";
        cin>>arr2[i];
    }

    Merge_Array(arr1,arr2,n,n1);
*/

/*
    int arr1[100],arr2[100],n,N=0;

    cout<<"Enter the size of array: ";
    cin>>n;
    cout<<"Enter the first array values: \n";
    for(int i=0;i<n;i++){
        cout<<"Enter "<<i+1<<" value: ";
        cin>>arr1[i];
    }

    cout<<"Enter the second array values: \n";
    for(int i=0;i<n;i++){
        cout<<"Enter "<<i+1<<" value: ";
        cin>>arr2[i];
    }

    //Merge_Two_sorted_array(arr1,arr2,n);
    Swap_two_arrays(arr1,arr2,n,N);
*/

/*
    int num1,num2,hcf;

    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;

    hcf = HCF(num1,num2);
    cout<<"The HCF is: "<<hcf;
*/

    int inc,ex;
    char str[100];

    cout<<"Enter the starting index: ";
    cin>>inc;
    cout<<"Enter the ending index: ";
    cin>>ex;

    cout<<"Enter the string: ";
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    cin.getline(str,100);

    Print_Sub_string(str,inc,ex);

    return 0;
}

void prime_numbers(int a,int b){
    int i,j;

    a++;//6

    for(i=a;i<b;i++){//6,6<15
        for(j=2;j<a;j++){//2<6,2<7,3<7,4<7,5<7,6<7,7<7(NO)
            if(a%j==0)//6%2==0
                break;
        }

        if(a==j)//6==6(no)
            cout<<a<<" is a prime number."<<endl;//PRIME
        
        a++;//7,8
    }
}

int Highest_digit_in_a_given_number(int num){
    int i,arr[15],count=0,big;

    i=0;
    while(num){
        arr[i] = num%10;
        i++;
        count++;
        num = num/10;
    }

    //cout<<"The value of arr[0] is: "<<arr[0]<<endl<<"The value of count is: "<<count<<endl;
    //num=135
    big = arr[0];//5
    for(i=0;i<count-1;i++){//0<2,1<2
        for(int j=i+1;j<count;j++){//j=1,1<3,j++ || j=2,2<3,j++ || j=3,3<3(No) ||| j=2,2<3,j++ || j=3,3<3(No)
            if(arr[i]>=arr[j]){//5>=3,3>=1 || 3>=1
                if(big>=arr[i]){//5>=5,5>=3 || 5>=3
                    break;//1,1,1
                }
                else{
                    big = arr[i];
                    break;
                }
            }
            else{//
                if(big>=arr[j]){
                    break;
                }
                else{
                    big = arr[j];
                    break;
                }
            }
        }
    }

    return big;

}

int Find_X_to_the_power_Y(int x,int y){
    int x1=x;
    y--;

    while(y){
        x = x*x1;//2*2=4
        y--;
    }

    return x;
}

void Fibonnaci_series(int num,int num1){//num=5
    int i,j=0,c,a=0,b=1,count=0,count_1=0,arr[num];

    cout<<"The Fibonacci series is: ";
    if(num==0){//num==0 || num>0
        //cout<<"Sorry! there is no result for number 0.";
        arr[j] = num;
    }
    else if(num==1 || num>1){
        //cout<<a<<" ";
        arr[j++] = a;
    }

    i=2;
    while(i<=num){//2<=6
        if(i<=num){
            c = a+b;//0+1,
            //cout<<c<<" ";
            arr[j++] = c;
            i++;
        }
        if(i<=num){
            b = c+a;//1+0,
            //cout<<b<<" ";
            arr[j++] = b;
            i++;
        }
        if(i<=num){
            a = b+c;//1+1,
            //cout<<a<<" ";
            arr[j++] = a;
            i++;
        }
    }

    /*
    cout<<"The array is: ";
    for(int i=0;i<num;i++)
        cout<<arr[i]<<" ";
    */
    
    for(int j=0;j<num;j++){
        if(arr[j]==num1){
            count++;//1
        }
        else{
            count_1++;//6
        }
    }

    if(count_1==num)//7==7
        cout<<"The given number "<<num1<<" is not a fibonnaci series number.";
    else
        cout<<"The given number "<<num1<<" is a fibonnaci series number.";
    
}

void Pascal_triangle(int num){
    int i,j,k=0;

    for(i=0;i<num;i++){
        for(j=0;j<((num-1)*2)+1;j++){
            if(i==k){//0==0
                if(j==num){
                    
                }
            }
        }
    }
}

void swap(int &c,int &d){
    int temp;

    temp = c;
    c = d;
    d = temp;
}

int add(int a,int b,int c){
    return a+b+c;
}

void area(float b,float h,float area){
    area = 0.5*b*h;
    cout<<"The area of triangle is: "<<area<<" cm^2"<<endl;
}

void area(float l,float b){
    cout<<"The area of rectangle is: "<<l*b<<" cm^2"<<endl;
}

void area(float r){
    cout<<"The area of circle is: "<<3.14*(r*r)<<" cm^2"<<endl;
}

void find_max_between_two_nums(int a,int b){
    if(a>b){
        cout<<"The value of "<<a<<" is greater than "<<b<<endl;
    }
    else{
        cout<<"The value of "<<b<<" is greater than "<<a<<endl;
    }
}

void find_max_between_two_nums(float a,float b){
    if(a>b){
        cout<<"The value of "<<a<<" is greater than "<<b<<endl;
    }
    else{
        cout<<"The value of "<<b<<" is greater than "<<a<<endl;
    }
}

void add(int a,int b){
    cout<<"The sum is: "<<a+b<<endl;
}

void add(float a,float b){
    cout<<"The sum is: "<<a+b<<endl;
}

void sort(int n,bool t){
    int i,I,j,arr[100],temp;

    cout<<"Enter the array values.\n";
    for(i=0;i<n;i++){
        cout<<"Enter the value: ";
        cin>>arr[i];
    }

    if(t==1 || t==true){
        for(i=0;i<n;i++){
            for(I=0,j=I+1;j<n;I++,j++){
                if(arr[I]>arr[j]){
                    temp = arr[I];
                    arr[I] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }
    else if(t==0 || t==false){
        for(i=0;i<n;i++){
            for(I=0,j=I+1;j<n;I++,j++){
                if(arr[I]<arr[j]){
                    temp = arr[j];
                    arr[j] = arr[I];
                    arr[I] = temp;
                }
            }
        }
    }

    cout<<"The sorted array is: ";
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";

}

void String_sorting(bool T_F){
    int i,j,I,n;
    char arr[100],temp;

    cout<<"Enter the string: ";
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    cin.getline(arr,100);

    n = strlen(arr);

    if(T_F == 1 || T_F == true){
        for(i=0;i<n;i++){
            for(I=0,j=I+1;j<n;I++,j++){
                if(arr[I]>arr[j]){
                    temp = arr[I];
                    arr[I] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }
    else if(T_F == 0 || T_F == false){
        for(i=0;i<n;i++){
            for(I=0,j=I+1;j<n;I++,j++){
                if(arr[I]<arr[j]){
                    temp = arr[j];
                    arr[j] = arr[I];
                    arr[I] = temp;
                }
            }
        }
    }

    cout<<"The sorted array is:"<<arr;

}

void array_rotation(int d,int N){
    int arr[100],i,j,n,I,temp;

    cout<<"Enter the size of array: ";
    cin>>n;

    for(i=0;i<n;i++){
        cout<<"Enter the "<<i+1<<" value: ";
        cin>>arr[i];
    }
    //10,20,30,40,50
    if(d==1){//for right rotation
        for(I=0;I<N;I++){//I=2
            for(i=0;i<n-1;i++){//0<4,1<4
                for(j=i+1;j<n;j++){//1<5
                    temp = arr[i];//t=10
                    arr[i] = arr[j];//a[i]=20
                    arr[j] = temp;//a[j]=10
                    break;
                }
            }//20,30,40,50,10
        }
    }
    else if(d==-1){//for left rotation
        for(I=0;I<N;I++){
            for(i=n-1;i>=1;i--){//i=4,i=3
                for(j=i-1;j>=0;j--){//j=3
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                    break;
                }
            }
        }
    }

    cout<<"The rotated array is: ";
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    
}

int LCM_of_three_no(int a,int b,int c){
    int LCM;

    if(a>b && a>c)
        LCM = a;
    else if(b>a && b>c)
        LCM = b;
    else
        LCM = c;

    for(LCM;LCM<=a*b*c;LCM++){
        if(LCM%a==0 && LCM%b==0 && LCM%c==0)
            return LCM;
    }

}

void Prime_factors(int num){
    int i;

    cout<<"The prime factors of "<<num<<" is: ";
    i=2;
    while(num>1){//36>0,18>0,9>0,9>0,3>0
        if(num%i==0){//36%2==0,18%2=0,9%2==0(No),9%3==0,3%3==0,1%3==0
            cout<<i<<" ";//2,2,3,3
            num = num/i;//num=18,9,3,1
        }
        else{
            i++;//i=3,i=4
        }
    }
    if(num==0 || num==1)
        cout<<num;

}

void Merge_Array(int arr1[],int arr2[],int n1,int n2){
    int i,j,New_array[1000];

    for(i=0;i<n1;i++){
        New_array[i] = arr1[i];

        if(i==n1-1){
            i++;
            for(j=0;j<n2;j++,i++){
                New_array[i] = arr2[j];
            }
        }
    }

    cout<<"The new merged array is: ";
    for(i=0;i<n1+n2;i++){
        cout<<New_array[i]<<" ";
    }

}

void Sorted_array(int *p,int n){
    int i,j,temp;

    for(i=0;i<n-1;i++){
        for(int I=0,j=I+1;j<n;I++,j++){
            if(p[I]>p[j]){
                temp = p[I];
                p[I] = p[j];
                p[j] = temp;
            }
        }
    }
    
}

void Merge_Two_sorted_array(int arr1[],int arr2[],int n){
    int i,j,New_array[1000],N;

    Sorted_array(arr1,n);
    Sorted_array(arr2,n);

    for(i=0;i<n;i++){
        New_array[i] = arr1[i];

        if(i==n-1){
            i++;
            for(j=0;j<n;j++,i++){
                New_array[i] = arr2[j];
            }
        }
    }

    N = n+n;
    Sorted_array(New_array,N);

    cout<<"The new array is: ";
    for(i=0;i<N;i++){
        cout<<New_array[i]<<" ";
    }

}

void Swap_two_arrays(int arr1[],int arr2[],int n,int N){
    int temp[100],i;

    for(i=0;i<n;i++){
        temp[i] = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp[i];
    }

    cout<<"The first array is: ";
    for(i=0;i<n;i++){
        cout<<arr1[i]<<" ";
    }

    cout<<endl;

    cout<<"The second array is: ";
    for(i=0;i<n;i++){
        cout<<arr2[i]<<" ";
    }

}

int HCF(int num1,int num2){
    int i,HCF;

    if(num1>num2)
        HCF = num1;
    else
        HCF = num2;
    
    for(HCF;HCF>0;HCF--){
        if(num1%HCF==0 && num2%HCF==0)
            return HCF;
        
    }

}

int strlenght(char *p){
    int i;

    for(i=0;p[i];i++);
    
    return i;

}

void Print_Sub_string(char str[],int k,int l){
    int i,j,n,choice;

    n = strlenght(str);
    cout<<n<<"\n";

    cout<<"Choose 1 to print both inclusive and exclusive OR choose 2 to print from inclusive till the last character of the given string.\n";
    cout<<"Enter your choice: ";
    cin>>choice;

    switch (choice)
    {
        case 1:{
            cout<<"The string is: ";
            for(i=k;i<l;i++){
                cout<<str[i];
            }
            break;
        }
        case 2:{
            cout<<"The string is: ";
            for(i=k;i<n;i++){
                cout<<str[i];
            }
            break;
        }
        default:{
            cout<<"Choose the correct number.";
        }
    }

}

