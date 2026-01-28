#include<stdio.h>

int main(){
//Q1
/*   
    int i,j;

    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j<=i)
                printf("*");
            else    
                printf(" ");
        }
        printf("\n");
    }
*/
//Q2
/*
    int i,j;

    for(i=1;i<=5;i++){//i<=5
        for(j=5;j>=1;j--){//5>=1,4>=1,3>=1,2>=1,1>=1//0>=1(No)
            if(j<=i)//5<=1,4<=1,3<=1,2<=1,1<=1
                printf("*");//*
            else    
                printf(" ");//" "," "," "," "
        }
        printf("\n");//next line!
    }
*/
//Q3
/*
    int i,j;

    for(i=1;i<=5;i++){//1<=5,2<=5
        for(j=1;j<=5;j++){//1<=5,2<=5,3<=5,4<=5,5<=5,6<=5(No) || 1<=5,2<=5,3<=5,4<=5,5<=5
            if(j<=6-i)//1<=5,2<=5,3<=5,4<=5,5<=5 || 1<=4,2<=4,3<=4,4<=4,5<=4
                printf("*");//*,*,*,*,* || *,*,*,*
            else
                printf(" ");//" "
        }
        printf("\n");//Next line
    }
*/
//Q4
/*
    int i,j;

    for(i=1;i<=5;i++){//1<=5,2<=5
        for(j=1;j<=5;j++){//1<=5,2<=5,3<=5,4<=5,5<=5,6<=5(No) || 1<=5,2<=5
            if(i<=j)//1<=1,1<=2,1<=3,1<=4,1<=5 || 2<=1,2<=2
                printf("*");//*,*,*,*,* || *
            else
                printf(" ");//" "
        }
        printf("\n");//Next line
    }
*/
//Q5
/*
    int i,j;

    for(i=1;i<=5;i++){//1<=5,2<=5
        for(j=1;j<=5;j++){//1<=5,2<=5,3<=5,4<=5,5<=5,6<=5(No) || 1<=5,2<=5,3<=5
            if(j<=i)//1<=1,2<=1,3<=1,4<=1,5<=1 ||  1<=2,2<=2,3<=5
                printf("%d",j);//1
                              // 1,2
            else
                printf(" ");//" "," "," "," "," "
                            //" "
        }
        printf("\n");//Next line
    }
*/
//Q6
/*
    int i,j,temp;

    for(i=1;i<=4;i++){//1<=4,2<=4,3<=4
        temp = i;
        for(j=1;j<=4;j++){//1<=4,2<=4,3<=4,4<=4,5<=4(No) || 1<=4,2<=4,3<=4,4<=4,5<=4(No) || 1<=4,2<=4
            if(i>=j)//1>=1,1>=2,1>=3,1>=4 || 2>=1,2>=2,2>=3,2>=4 || 3>=1,3>=2
                printf("%d",temp--);
            else
                printf(" ");                 
        }
        printf("\n");
    }
*/
//Q7
/*
    int i,j;
    char a='A';

    for(i=1;i<=5;i++){//1<=5,2<=5
        char temp = a;//A
        for(j=1;j<=5;j++){//1<=5,2<=5,3<=5,4<=5,5<=5,6<=5(No) || 1<=5,2<=5,3<=5
            if(i<=j){//1<=1,1<=2,1<=3,1<=4,1<=5 || 2<=1,2<=2,2<=3
                printf("%c",temp++);//A,B,C,D,E
                                    //  A,B 
            }
            else{
                printf(" ");//" "
            }
        }
        printf("\n");//Next line.
    }
*/
//Q8
/*
    int i,j=1;//i,j; is case mein j ke andar garbage value h. lekin agar humne j ko initilize kara diya toh j ke andar intilize wali value hi hogi. 
    int k=j;//k=1 in initilize case, aur agar initilize nhi kiya hota toh j ke anadr kuch bhi value ho sakti thi.
    for(i=1;i<=4;i++){//1<=4
        for(j=1;j<=4;j++){//1<=4
            if(j<=i)//1<=1
                printf("%d",k++);//j=1,k=j,k=1 ||                                
            else
                printf(" ");
        }
        printf("\n");//Next line.
    }
*/
//Q9
/*
    int i,j;
    char c;

    for(i=1;i<=5;i++){//1<=5,2<=5
        for(j=1,c='A';j<=5;j++,c++){//1<=5,2<=5,3<=5,4<=5,5<=5,6<=5(No) || 1<=5,2<=5
            if(i<=j){//1<=1,1<=2,1<=3,1<=4,1<=5 || 2<=1,2<=2,
                printf("%c",c);//A,B,C,D,E || B,C
            }
            else{
                printf(" ");//" "
            }
        }
        printf("\n");//Next line.
    }
*/
//Q10
/*
    int i,j;

    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i==1 || i==5)
                printf("*");
            else if(i==2 || i==3 || i==4){
                if(j==1 || j==5){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            else
                printf(" ");
        }
        printf("\n");
    }
*/
//Q11
/*
    int i,j;
    for(i=1;i<=4;i++){//i=1,i=2
        for(j=1;j<=7;j++){//j=1,1<=7 || j=2,2<=7 || j=3,3<=7 || j=4,4<=7 || j=5,5<=7 || j=6,6<=7 || j=7,7<=7 || j=8,8<=7(No)
            if(i==1){//1==1,1==1,1==1,1==1,1==1,1==1,1==1
                if(j==4)//1==4,2==4,3==4,4==4,5==4,6==4,7==4
                    printf("*");//*
                else    
                    printf(" ");//" "," "," "," "," "," "
            }
            else if(i==2){//2==2
                if(j>=3 && j<6)//j=1,1>=3
                    printf("*");
                else
                    printf(" ");//" "
            }
            else if(i==3){
                if(j>=2 && j<7)
                    printf("*");
                else
                    printf(" ");
            }
            else if(i==4){
                if(j>=1 && j<8)
                    printf("*");
                else
                    printf(" ");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");//Next line.
    }
*/
//Q12
/*
    int i,j;
    for(i=1;i<=4;i++){
        for(j=1;j<=7;j++){
            if(i==1){
                if(j>=1 && j<8)
                    printf("*");
                else
                    printf(" ");
            }
            else if(i==2){
                    if(j>=2 && j<7)
                        printf("*");
                    else
                        printf(" ");
            }
            else if(i==3){
                if(j>=3 && j<6)
                    printf("*");
                else
                    printf(" ");
            }
            else if(i==4){
                if(j==4)
                    printf("*");
                else
                    printf(" ");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
*/
//Q13
/*
    int i,j;
    for(i=1;i<=4;i++){
        for(j=1;j<=7;j++){
            if(i==1){
                if(j==4){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            else if(i==2){
                if(j==3 || j==5){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            else if(i==3){
                if(j==2 || j==4 || j==6){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            else if(i==4){
                if(j==1 || j==3 || j==5 || j==7){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
*/
//Q14
/*
    int i,j=1,k;
    k=j;

    for(i=1;i<=4;i++){//1<=4,2<=4
        for(j=1;j<=7;j++){//1<=7,2<=7,3<=7,4<=7,5<=7,6<=7,7<=7,8<=7(No)
            //1<=7,2<=7,3<=7,4<=7,5<=7
            if(i==1){//1==1,1==1,1==1,1==1,1==1,1==1,1==1
                if(j==4){//1==4,2==4,3==4,4==4,5==4,6==4,7==4
                    printf("%d",k);//1
                }
                else{
                    printf(" ");//" "," "," "," "," "," "
                }
            }
            else if(i==2){//2==2,2==2,2==2,2==2,2==2
                if(j==3 || j==4){//1==3 || 1==4(No),2==3 || 2==4(No),3==3(Yes),4==3 || 4==4(Yes),5==3 || 5==4(No)
                    printf("%d",k++);//1,2,k=3
                }
                else if(j==5){//1==5(No),2==5,5==5
                    --k;//k=3,--k = k=2
                    printf("%d",--k);//1
                }
                else{
                    printf(" ");//" "," "
                }
            }
            else if(i==3){
                if(j>=2 && j<=4){
                    printf("%d",k++);//1,k=2 || 2,k=3
                }
                else if(j==5 || j==6){//k=3
                    --k;//k=2,k=1
                    printf("%d",--k);//2,k=1 ||1,k=0
                    k++;//k=2 || k=1
                }
                else{
                    printf(" ");
                }
            }
            else if(i==4){//k=2
                if(j>=1 && j<=4){//k=3,k=4,k=5
                    --k;//k=1,k=2,k=3,k=4
                    printf("%d",k++);//1,k=2||2,k=3||3,k=4||4,k=5
                    k++;//k=3,k=4,k=5,k=6
                }
                else if(j>=5 && j<=7){//k=6,k=5,k=4
                    k=k-2;//k=4,k=3,k=2
                    printf("%d",--k);//3,k=3||2,k=2||1,k=1
                    k=k+2;//k=5,k=4,k=3
                }
                else{
                    printf(" ");
                }
            }
            else{
                printf(" ");
            }
        }
        printf("\n");//Next line.
    }
*/
//Q15
/*
    int i,j;
    char c;

    for(i=1;i<=4;i++){
        for(j=1,c='A';j<=7;j++){//
            if(i==1){
                if(j>=1 && j<=7)
                    printf("%c",c++);
                else
                    printf(" ");
            }
            else if(i==2){
                if(j>=2 && j<=6)
                    printf("%c",c++);
                else
                    printf(" ");
            }
            else if(i==3){
                if(j>=3 && j<=5)
                    printf("%c",c++);
                else
                    printf(" ");
            }
            else if(i==4){
                if(j==4)
                    printf("%c",c++);
                else
                    printf(" ");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
*/
//Q16
/*
    int i,j;
    char c;

    for(i=1;i<=4;i++){//i=3,3<=4
        for(j=1,c='A';j<=7;j++){
            if(i==1){
                if(j>=1 && j<=4)
                    printf("%c",c++);//D,c=E
                else if(j>=5 && j<=7){//c=E,c=D,c=c
                    --c;//c=D,c=C,c=B
                    printf("%c",--c);//c=C,c=B,c=A
                    c++;//c=D,c=C,c=B
                }
                else
                    printf(" ");
            }
            else if(i==2){
                if(j>=2 && j<=4)
                    printf("%c",c++);//A,B,C || c=D
                else if(j==5 || j==6){//c=D,c=C
                    c=c-2;//c=B,c=A
                    printf("%c",c);//c=B,c=A
                    c++;//c=C,c=B
                }
                else
                    printf(" ");
            }
            else if(i==3){//3==3
                if(j==3 || j==4)//3==3,4==3 || 4==4
                    printf("%c",c++);//A,B || c=C
                else if(j==5){//5==5
                    c=c-2;//c=A
                    printf("%c",c);//c=A
                }
                else
                    printf(" ");
            }
            else if(i==4){
                if(j==4){
                    printf("%c",c);
                }
                else{
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
*/
//Q17
/*
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1,k=1;j<=9;j++){
            if(i==1){
                if(j==5)
                    printf("%d",k);
                else
                    printf(" ");
            }
            else if(i==2){
                if(j==4 || j==6)
                    printf("%d",k);
                else
                    printf(" ");
            }
            else if(i==3){
                if(j==3 || j==5)
                    printf("%d",k++);
                else if(j==7){//k=3
                    k=k-2;//k=1
                    printf("%d",k);//k=1
                }
                else
                    printf(" ");
            }
            else if(i==4){
                if(j==2 || j==4)
                    printf("%d",k++);
                else if(j==6 || j==8){//k=3,k=2
                    k--;//k=2,k=1
                    printf("%d",k);//k=2,k=1
                }
                else{
                    printf(" ");
                }
            }
            else if(i==5){
                if(j==1 || j==3 || j==5)
                    printf("%d",k++);
                else if(j==7 || j==9){//k=4,k=3
                    k=k-2;//k=2,k=1
                    printf("%d",k);//k=2,k=1
                    k++;//k=3
                }
                else
                    printf(" ");
            }
            else{
                printf(" ");
            }  
        }
        printf("\n");
    }
*/
//Q18
/*
    int i,j;
    for(i=1;i<=4;i++){
        for(j=1;j<=7;j++){
            if(i==1){
                if(j>=1 && j<=7)
                    printf("*");
            }
            else if(i==2){
                if(j>=1 && j<=3 || j>=5 && j<=7)
                    printf("*");
                else
                    printf(" ");
            }
            else if(i==3){
                if(j==1 || j==2 || j==6 || j==7)
                    printf("*");
                else
                    printf(" ");
            }
            else if(i==4){
                if(j==1 || j==7)
                    printf("*");
                else
                    printf(" ");
            }
        }
        printf("\n");
    }
*/
//Q19
/*
    int i,j,k;
    for(i=1;i<=4;i++){
        for(j=1,k=1;j<=7;j++){
            if(i==1){
                if(j>=1 && j<=4)
                    printf("%d",k++);//k=5
                else{//k=5,k=4,k=3
                    k=k-2;//k=3,k=2,k=1
                    printf("%d",k);//k=3,2,1
                    k++;//k=4,k=3
                }
            }
            else if(i==2){
                if(j>=1 && j<=3)
                    printf("%d",k++);//k=4
                else if(j>=5 && j<=7){//k=4,k=3,k=2
                    k--;//k=3,k=2,k=1
                    printf("%d",k);//k=3,k=2,k=1
                }
                else
                    printf(" ");
            }
            else if(i==3){
                if(j==1 || j==2)
                    printf("%d",k++);//k=3
                else if(j==6 || j==7){
                    k--;
                    printf("%d",k);
                }
                else
                    printf(" ");
            }
            else if(i==4){
                if(j==1 || j==7)
                    printf("%d",k);
                else
                    printf(" ");
            }
        }
        printf("\n");
    }
*/
//Q20
/*
    int i,j;
    char c;
    for(i=1;i<=4;i++){
        for(j=1,c='A';j<=7;j++){
            if(i==1){
                if(j>=1 && j<=4)
                    printf("%c",c++);
                else{//c=E,c=D
                    c=c-2;//c=C,c=B
                    printf("%c",c);//c=C,c=B
                    c++;//c=D
                }
            }
            else if(i==2){
                if(j>=1 && j<=3)
                    printf("%c",c++);
                else if(j>=5 && j<=7){
                    c--;
                    printf("%c",c);
                }
                else
                    printf(" ");
            }
            else if(i==3){
                if(j==1 || j==2)
                    printf("%c",c++);
                else if(j==6 || j==7){
                    c--;
                    printf("%c",c);
                }
                else 
                    printf(" ");
            }
            else if(i==4){
                if(j==1 || j==7)
                    printf("%c",c);
                else 
                    printf(" ");
            }
        }
        printf("\n");
    }
*/
}
    

