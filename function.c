#include<stdio.h>
#include<math.h>
#include<stdlib.h>

float area_of_circle(float);
float simple_interest(float,float,int);
int Even_odd(int);
void Natural_numbers_upto_n(int);
void Odd_natural_numbers_upto_n(int);
int factorial(int);
int Find_digits(int);
void prime_factors(int);
int LCM_of_two_numbers(int,int);
int HCF_of_two_numbers(int,int);
int Prime_number(int);
int Next_Prime_number(int,int);
void N_number_of_prime_numbers(int,int);
void Print_prime_numbers_between_two_numbers(int,int,int);
void Fibonnaci_series(int);
void Armstrong_number(int,int,int);
int Sum_of_factorial_series(int,int);
void Recursive_Natural_numbers(int);
void Recursive_Natural_numbers_in_reverse(int);
void odd_recursive_function(int);
void Reverse_odd_recursive_function(int);
void even_recursive_function(int);
void reverse_even_recursive_function(int);
void square_of_natural_number(int);
void Decimal_to_binary(int);
void Decimal_to_octal(int);
void Reverse_of_number(int);
int Sum_N_Natural_no_by_recursion(int);
int Sum_of_Odd_N_natural_number(int);
int Sum_of_even_N_natural_number(int);
int Sum_of_squares_of_N_natural_number(int);
int Sum_of_Given_number(int);
int Factorial(int);
int HCF_of_number_by_recursion(int,int,int);

int Count_Digits(int,int);
int Power_of_given_number(int,int);

int main(){
//Q1
/*
    float radius,area_of_circle1;
    printf("Enter the radius: ");
    scanf("%f",&radius);

    area_of_circle1 = area_of_circle(radius);
    printf("The area of circle is %f cm^2",area_of_circle1);
*/
//Q2
/*
    float simple_interest_1,principle,rate;
    int time;//You need to know the exact months to find the simple interest 

    printf("Enter the principle: ");
    scanf("%f",&principle);
    printf("Enter the rate: ");
    scanf("%f",&rate);
    printf("Enter the time: ");
    scanf("%d",&time);

    simple_interest_1 = simple_interest(principle,rate,time);
    printf("The simple interest is:%f",simple_interest_1);
*/
//Q3
/*
    int num,even_odd;
    printf("Enter the number: ");
    scanf("%d",&num);

    even_odd = Even_odd(num);

    if(num==1)
        printf("The number is even.");
    else
        printf("The number is odd.");
*/
//Q4
/*
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    Natural_numbers_upto_n(num);
*/
//Q5
/*
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    Odd_natural_numbers_upto_n(num);
*/
//Q6
/*
    int num,Fact;
    printf("Enter the number: ");
    scanf("%d",&num);
    Fact = factorial(num);

    printf("%d is the factorial of the given number.",Fact);
*/
//Q7
/*
    int num,verify;
    printf("Enter only the number: ");
    scanf("%d",&num);
    
    verify = Find_digits(num);
    if(verify==num){
        printf("Yes! %d is present in digits.",verify);
    }
    else{
        printf("No! %d are not present in digits.",verify);
    }
*/
//Q8
/*
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);

    prime_factors(num);
*/  
//Q9
/*
    int n,arrangements,r,N;

    printf("Enter the first number: ");
    scanf("%d",&n);
    printf("Enter the second number: ");
    scanf("%d",&r);

    N = n-r;//NOTE: num(n) will always be greater or equal to num1(r).
                        //N = n-r,num2=5-4=> num2=1

    N = factorial(N);//num2 = 1!
    n = factorial(n);//num = 5! 
    r = factorial(r);//num1 = 4!

    arrangements = n/N;

    printf("The arrangements is:%d",arrangements);
*/
//Q10
/*
    int n,r,combinations,N;

    printf("Enter the first number: ");
    scanf("%d",&n);
    printf("Enter the second number: ");
    scanf("%d",&r);

    N = n-r;

    N = factorial(N);
    n = factorial(n);
    r = factorial(r);

    combinations = n/(r*N);//N=n-r

    printf("The combinations is:%d",combinations);
*/
//Q11
/*
    int a,b,LCM;

    printf("Enter the first number: ");
    scanf("%d",&a);
    printf("Enter the second number: ");
    scanf("%d",&b);

    LCM = LCM_of_two_numbers(a,b);
    printf("%d is the LCM of first and second number.",LCM);
*/
//Q12
/*
    int a,b,HCF;

    printf("Enter the first number: ");
    scanf("%d",&a);
    printf("Enter the second number: ");
    scanf("%d",&b);

    HCF = HCF_of_two_numbers(a,b);
    printf("%d is the HCF of first and second number.",HCF);
*/
//Q13
/*
    int num,prime,i;
    printf("Enter the number: ");
    scanf("%d",&num);

    prime = Prime_number(num);
    
    for(i=2;i<prime;i++){
        if(prime%i==0)
            break;
    }

    if(i==prime)
        printf("%d is a prime number.",i);
    else
        printf("%d is not a prime number.",prime);
*/
//Q14
/*
    int num,num1,prime;
    printf("Enter the number of times you want to execute the loop: ");
    scanf("%d",&num);
    printf("Enter the first number: ");
    scanf("%d",&num1);

    prime = Next_Prime_number(num,num1);

    printf("%d is next prime number of the given number %d.",prime,num1);
*/
//Q15
/*
    int num,num1;
    printf("Enter how many prime numbers you want to check: ");
    scanf("%d",&num);
    printf("Enter the first number from where you want to check the prime numbers till N: ");
    scanf("%d",&num1);

    N_number_of_prime_numbers(num,num1);
*/
//Q16
/*
    int num1,num2,num3;
    printf("Enter first number: ");
    scanf("%d",&num1);
    printf("Enter second number: ");
    scanf("%d",&num2);
    printf("Enter third number: ");
    scanf("%d",&num3);

    Print_prime_numbers_between_two_numbers(num1,num2,num3);
*/
//Q17
/*
    int num;
    printf("Enter the number of fibonnaci series you want to see: ");
    scanf("%d",&num);

    Fibonnaci_series(num);
*/
//Q18
/*
    int num1,num2,num3;
    printf("Enter the value of first number: ");
    scanf("%d",&num1);
    printf("Enter the value of second number: ");
    scanf("%d",&num2);
    printf("Enter the value of third number: ");
    scanf("%d",&num3);

    Armstrong_number(num1,num2,num3);
*/
//Q19
/*
    int num,series,x;
    printf("Enter the number of loops execution: ");
    scanf("%d",&num);
    printf("Enter the number: ");
    scanf("%d",&x);

    series = Sum_of_factorial_series(num,x);
    printf("%d is the sum of factorial series.",series);
*/
//Q30,Q31,Q32,Q33,Q34,Q35,Q36,Q37,Q38
/*
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);

    //Recursive_Natural_numbers(num);
    //odd_recursive_function(num);
    //Reverse_odd_recursive_function(num);
    //even_recursive_function(num);
    //reverse_even_recursive_function(num);
    //square_of_natural_number(num);
    //Reverse_of_number(num);
    //Decimal_to_binary(num);
    //Decimal_to_octal(num);
*/
//Q39,Q40,Q41,Q42,Q43
/*  int num,sum;
    printf("Enter the number: ");
    scanf("%d",&num);

    //sum = Sum_N_Natural_no_by_recursion(num);
    //printf("%d is the sum of N natural numbers.",sum);

    //sum = Sum_of_Odd_N_natural_number(num);
    //printf("%d is the sum of odd N natural numbers.",sum);

    //sum = Sum_of_even_N_natural_number(num);
    //printf("%d is the sum of even N natural numbers.",sum);

    //sum = Sum_of_squares_of_N_natural_number(num);
    //printf("%d is the sum of squares of N natural numbers.",sum);

    //sum = Sum_of_Given_number(num);
    //printf("%d is the sum of a given number.",sum);
*/
//Q44
/*
    int num,fact;
    printf("Enter the number: ");
    scanf("%d",&num);

    fact = Factorial(num);
    printf("%d is the factorial of a given number.",fact);
*/
//Q45
/*
    int a,b,HCF,Main_HCF;
    printf("Enter the first number: ");
    scanf("%d",&a);
    printf("Enter the second number: ");
    scanf("%d",&b);

    HCF = a>b?a:b;
    Main_HCF = HCF_of_number_by_recursion(a,b,HCF);
    printf("%d is the HCF of the given two above numbers.",Main_HCF);
*/
//Q46
//Q47
/*
    int num,Count,count=0;//simple count bhi likh doge to bhi answer same rahega!
    printf("Enter the number: ");
    scanf("%d",&num);

    Count = Count_Digits(num,count);
    printf("%d digits are there in this given number.",Count);
*/
//Q48

    int num,Power,power=0;
    printf("Enter the number: ");
    scanf("%d",&num);

    Power = Power_of_given_number(num,power);
    if(power%2==0)
        printf("%d is the power of this number with base 2.",Power);

    return 0;
}

float area_of_circle(float radius){
    float area_of_circle = 3.14*radius*radius;
    return area_of_circle;
}

float simple_interest(float principle,float rate,int time){
    return (principle*rate*time)/100.0;
}

int Even_odd(int num){
    if(num%2==0)
        return 1;
    else
        return 0;
}

void Natural_numbers_upto_n(int num){
    int i=1;
    while(i<=num){//1<=5,2<=5,3<=5,4<=5,5<=5,6<=5(NO!)
        printf("%d is a natural number.\n",i);//1,2,3,4,5
        i++;//i=2,3,4,5,6
    }
}

void Odd_natural_numbers_upto_n(int num){
    int i=1,num1=-1;
    while(i<=num){
        printf("%d is a odd natural number.\n",num1+=2);
        i++;
    }
}

int factorial(int num){
    int i=1,x=1,fact;

    fact=x;

    while(i<=num){
        fact=fact*i;
        i++;
    }
    return fact;
}

int Find_digits(int num){
    
    int num1,num2=num;
    while(num>=1){//num=123,12,1
        num1=num%10;//num1=3//num1=2//num1=1
        if(num1==0||num1==1||num1==2||num1==3||num1==4||num1==5||num1==6||num1==7||num1==8||num1==9)
            printf("%d is present in digits.\n",num1);
        num=num/10;//12,1,0
    }

    return num2;


}

void prime_factors(int num){
    
    
    while(num>1){//num=12,6,3,1>1(NO!)
        if(num%2==0){//12%2==0//6%2==0//3%2==0(NO!)
            printf("2 is the prime factor.\n");//p,p
            num=num/2;//num=6,3
        }

        else if(num%3==0){//3%3==0
            printf("3 is the prime factor.\n");//p
            num=num/3;//num=1
        }
        
        else if(num%5==0){
            printf("5 is the prime factor.\n");
            num=num/5;
        }

        else if(num%7==0){
            printf("7 is the prime factor.\n");
            num=num/7;
        }

        else if(num%11==0){
            printf("11 is the prime factor.\n");
            num=num/11;
        }

        else if(num%13==0){
            printf("13 is the prime factor.\n");
            num=num/13;
        }

        else if(num%17==0){
            printf("17 is the prime factor.\n");
            num=num/17;
        }

        else if(num%19==0){ 
            printf("19 is the prime factor.\n");
            num=num/19;
        }
        
        else if(num%23==0){ 
            printf("23 is the prime factor.\n");
            num=num/23;
        }

        else if(num%29==0){ 
            printf("29 is the prime factor.\n");
            num=num/29;
        }

        else{
            printf("%d is the prime factor.\n",num);
            break;
        }
    
    }
    
}

int LCM_of_two_numbers(int a,int b){
    int LCM,num=1000;

    for(LCM = a>b?a:b;LCM<=num;LCM++){
        if(LCM%a==0 && LCM%b==0){
            break;
        }
    }

    return LCM;
}

int HCF_of_two_numbers(int a,int b){
    int HCF;

    for(HCF = a>b?a:b; HCF>=1;HCF--){
        if(a%HCF==0 && b%HCF==0){
            break;
        }
    }

    return HCF;
}

int Prime_number(int num){
    int i;
    for(i=2;i<num;i++){
        if(num%i==0){
            break;
        }
    }

    if(i==num)
        return i;
    else
        return num;
}

int Next_Prime_number(int num,int num1){//num=100,num1=4 | num=100,num1=3
    int i;
    num1++;//num1=5 | num1=4
        while(num1<num){//5<100| 4<100,5<100

            for(i=2;i<num1;i++){//2<5,3<5,4<5,5<5(No!)| 2<4,2<5,...5<5(No!)
                if(num1%i==0)//5%2==0,5%3==0,5%4==0| 4%2==0,5%2==0
                    break;//execute
            }

            if(i==num1){//5==5| 2==4,5==5
                break;//execute| execute
            }
            num1++;//num1=4 => num1=5
        }
        return i;//
    
}

void N_number_of_prime_numbers(int num,int num1){//100,2
    int i=1,j;

    while(i<=num){//1<=100,2<=100

        for(j=2;j<num1;j++){//2<3,3<3||2<4
            if(num1%j==0)//3%2==0||4%2==0
                break;//b
        }

        if(j==num1)//3==3
            printf("%d is the prime number.\n",j);//p
        else
            printf("%d is not the prime number.\n",num1);//p

        num1++;//4||5
        i++;//2||3
    }
}

void Print_prime_numbers_between_two_numbers(int num1,int num2,int num3){
    int i=1,j;
    if(num1<num2 && num2<num3){//10<11 && 11<20
        while(num2<num3){//11<20,12<20

            for(j=2;j<num2;j++){//2<11,.....11<11//2<12
                if(num2%j==0)//11%2==0...//12%2==0
                    break;//b
            }

            if(j==num2)//11==11
                printf("%d is the prime number.\n",j);//p
            
            num2++;//12,
        }
    }
    else{
        printf("Invalid choice.");
    }
    
}

void Fibonnaci_series(int num){
    int a=0,b=1,c,i=1;

    while(i<=num){//1<=6,4<=6,7<=6(No!)

        c=a+b;//c=1,c=3,c=13
        b=c+a;//b=1,b=5,b=21
        a=b+c;//a=2,c=8,c=34...

        if(i<=num){//1<=6,4<=6
            printf("%d is a Fibonnaci series number.\n",c);//c=1,c=3
        }
        i++;//i=2

        if(i<=num){//2<=6,5<=6
            printf("%d is a Fibonnaci series number.\n",b);//b=1,b=5
        }
        i++;//i=3

        if(i<=num){//3<=6,6<=6
            printf("%d is a Fibonnaci series number.\n",a);//a=2,a=8
        }
        i++;//i=4,i=7
    }
}

void Armstrong_number(int num1,int num2,int num3){
    int temp,a,b,c,d;
    if(num1<num2 && num2<num3 && num1>99 && num3<1000){
        
        while(num2<num3){//153<200
            c=num2%10;//c=3
            
            b=num2/10;//b=15
            
            b=b%10;//b=5
            
            a=num2/100;//a=1
            
            temp = a*a*a+b*b*b+c*c*c;
            
            if(temp==num2){
                printf("%d is a Armstrong number.\n",temp);
            }
            num2++;
        }
    }
    else if(num1<num2 && num2<num3 && num1>999 && num3<10000){
        
        while(num2<num3){//1200<2000

            d=num2%10;//d=0
            
            c=num2/10;//c=120
            
            c=c%10;//c=0
            
            b=num2/100;//b=12

            b=b%10;//b=2

            a=num2/1000;//a=1

            temp = a*a*a*a+b*b*b*b+c*c*c*c+d*d*d*d;
            
            if(temp==num2){
                printf("%d is a Armstrong number.\n",temp);
            }
            num2++;
        }
    }
    else{
        printf("Enter valid values.");
    }
       
}

int Sum_of_factorial_series(int num,int x){
    int sum=0;

    while(x<=num){
        sum = (sum+(factorial(x)/x));
        x++;
    }

    return sum;
}

void Recursive_Natural_numbers(int num){

    if(num==1)
        printf(" %d ",num);
    else{
        
        Recursive_Natural_numbers(num-1);
        printf(" %d ",num);
    }   
}

void Recursive_Natural_numbers_in_reverse(int num){

    if(num==1)
        printf(" %d ",num);
    else{
        printf(" %d ",num);
        Recursive_Natural_numbers_in_reverse(num-1);
    }   
}

void odd_recursive_function(int num){

    if(num==1)
        printf("%d ",num);
    else{
        odd_recursive_function(num-1);
        printf("%d ",2*num-1);
    }
}

void Reverse_odd_recursive_function(int num){//5,4,3,2,1

    if(num==1){//5==1(No),4==1(No),3==1(No)//2==1(No)//1==1(Yes)
        printf("%d ",num);//1
    }
    else{//Will not execute at last!
        printf("%d ",2*num-1);//9,7,5,3
        Reverse_odd_recursive_function(num-1);//4,3,2,1
        //Final O/P => 9,7,5,3,1
    }
}

void even_recursive_function(int num){

    if(num==1)
        printf("%d ",2*num);
    else{
        even_recursive_function(num-1);
        printf("%d ",2*num);
    }
}

void reverse_even_recursive_function(int num){//5,4,3,2,1

    if(num==1)//5==1,4==1,3==1,2==1,1==1
        printf("%d ",2*num);//2*1==2
    else{//Will not execute at last!
        printf("%d ",2*num);//10,8,6,4
        reverse_even_recursive_function(num-1);//4,3,2,1
    }
}

void square_of_natural_number(int num){
    if(num==1)
        printf("%d ",num*num);
    else{
        square_of_natural_number(num-1);
        printf("%d ",num*num);
    }
}

void Reverse_of_number(int num){
    if(num==0 || num==1 || num==2 || num==3 || num==4 || num==5 || num==6 || num==7 || num==8 || num==9){
        printf("%d",num);
    }
    else{
        printf("%d",num%10);
        Reverse_of_number(num/10);
    }
}

void Decimal_to_binary(int num){
    if(num==0 || num==1)
        printf("%d",num);
    else{
        Decimal_to_binary(num/2);
        printf("%d",num%2);
    }
}

void Decimal_to_octal(int num){
    if(num==0 || num==1 || num==2 || num==3 || num==4 || num==5 || num==6 || num==7)
        printf("%d",num);
    else{
        Decimal_to_octal(num/8);
        printf("%d",num%8);
    }
}

int Sum_N_Natural_no_by_recursion(int num){
    if(num==1)
        return num;
    else{
        return num+Sum_N_Natural_no_by_recursion(num-1);
    }
}

int Sum_of_Odd_N_natural_number(int num){
    if(num==1)
        return num;
    else{
        return (2*num-1)+Sum_of_Odd_N_natural_number(num-1);
    }
}

int Sum_of_even_N_natural_number(int num){
    if(num==1)
        return 2*num;
    else
        return (2*num)+Sum_of_even_N_natural_number(num-1);
}

int Sum_of_squares_of_N_natural_number(int num){
    if(num==1)
        return num;
    else    
        return (num*num)+Sum_of_squares_of_N_natural_number(num-1);
}

int Sum_of_Given_number(int num){
    if(num>=0 && num<10)
        return num;
    else 
        return (num%10)+Sum_of_Given_number(num/10);
}

int Factorial(int num){
    if(num==0)
        return 1;
    else    
        return num*Factorial(num-1);
}

int HCF_of_number_by_recursion(int a,int b,int HCF){
    if(HCF==1)
        return HCF;
    else if(a%HCF==0 && b%HCF==0){
        return HCF;
    }
    else{
        HCF_of_number_by_recursion(a,b,HCF-1);
    }
}

void Fibonnaci_series_by_recursion(int num,int c,int b,int a){//3,c,b=1,a=0 || 2,c=1,b=1,a=2 || 1,c=3,b=5,a=8
    if(num==1)//3==1(No)//2==1(No)//1==1(Yes)
        printf("%d is a Fibonnaci series number.",num-1);// O is a Fibonnaci series number.
    else{
        Fibonnaci_series_by_recursion(num-1,c=a+b,b=a+c,a=b+c);//2,c=1,b=1,a=2 || 1,c=3,b=5,a=8
        printf("%d is a Fibonnaci series number.",c);
        printf("%d is a Fibonnaci series number.",b);
        printf("%d is a Fibonnaci series number.",a);
    }
}

int Count_Digits(int num,int count){
    if(num>-1 && num<10){
        return 1;
    }
    else{
        count = Count_Digits(num/10,count); 
        count++;
        return count;
    }
}

int Power_of_given_number(int num,int power){//8,0 || 4,0 || 2,0 || 1,0
    if(num==1)//8==1//4==1//2==1//1==1
        return 0;//0
    else{
        if(num%2==0){//8%2==0//4%2==0//2%2==0
            power = Power_of_given_number(num/2,power);//4,0 || 2,0 || 1,0
            power++;//1,2,3
            return power;//1,2,3
        }
        else{
            num = num*2;
            if(num%3==0){
                power = Power_of_given_number_3(num/3,power);
                power++;
                return power;
            }
            else{
                num = num*4;
                if(num%4==0){
                power = Power_of_given_number_4(num/4,power);
                power++;
                return power;
                }
                else{
                    num = num*5;
                    if(num%5==0){
                        power = Power_of_given_number_5(num/5,power);
                        power++;
                        return power;
                    }
                    else{
                        num = num*6;
                        if(num%6==0){
                            power = Power_of_given_number_6(num/6,power);
                            power++;
                            return power;
                        }
                        else{
                            num = num*7;
                        }
                    }
                }
            }
        }
    }

}
