#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int greatest_number(int b[],int);
int smallest_number(int b[],int);
int sorting(int b[],int);
void rotate_array_values(int b[],int);
int duplicate_array_values(int b[],int);
void swapping_array_values(int b[],int);
int count_duplicate_elements(int b[],int);
void special_elements(int b[],int);
int decending_sort(int b[],int);
void merge_array(int b[],int c[],int,int);
void frequency_of_array_element(int b[],int);
void addition(int);
void multiplication(int);
void Transpose_of_matrix(int);
void score_board_1(int,int player_1[1][3]);
void score_board_2(int,int player_2[1][3]);
void score_board_3(int,int player_3[1][3]);
void score_board_4(int,int player_4[1][3]);
void score_of_specific_player(int);
void Winner_of_Chess_Tournament(int);
void Rank_of_all_chess_players(int);

int main(){
//Q1
/*
    int a[10],s,i;
    
    for(i=0;i<=9;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    for(i=0,s=0;i<=9;i++){
        s=s+a[i];
    }

    printf("%d is the sum numbers",s);
*/
//Q2
/*
    int a[10],s,i;
    float avg;

    for(i=0;i<=9;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    for(i=0,s=0;i<=9;i++)
        s=s+i;
    
    avg = s/10.0;

    printf("%f is the average of 10 number.",avg);
*/
//Q3
/*
    int a[10],sum,i,even,odd;
    
    for(i=0;i<=9;i++){//0<=9...9<=9,10<=9(No)
        printf("Enter a number: ");
        scanf("%d",&a[i]);//1...10
    }
    for(i=0,sum=0;i<=9;i++)//0<=9,sum=0 || 1<=9,sum=2
        sum=sum+a[i];//sum=1,sum=3,sum=6...sum=55
    //i=10 => i=9
    even=2*sum;
    printf("%d is the sum of even numbers.",even);

    odd=2*sum-a[i-1];// 2*55-a[9]//a[9]=10 => 110-10 = 100
    printf("%d is the sum of odd numbers.",odd);//a[0]=1,a[1]=2,a[2]=3,a[3]=4...a[9]=10
*/
//Q4
/*
    int a[10],greater,i;

    for(i=0;i<=9;i++){//0<=9...9<=9,10<=9
        printf("Enter a number: ");
        scanf("%d",&a[i]);//1...10
    }

    for(i=0;i<=8;i++){//0<=9...8<=8,9<=8
        //greater = a[i]>a[i+1]?a[i]:a[i+1];//greater = a[0]>a[1],a[0]=1,a[1]=2 => greater = 2
        if(a[i]>a[i+1]){//2>1
            a[i+1] = a[i];//a[i+1]=2
            greater = a[i+1];
        }
        else{
            greater = a[i+1];
        }
    }
    //a[8]>a[9],greater = 10, i++ = i=9
    //a[10]=Garbage! = i<=8(imporatant!)
    
    printf("%d is the greater element in the given array.\n",greater);
*/
//Q5
/*
    int a[10],i,smaller;

    for(i=0;i<=9;i++){
        printf("Enter a number: ");
        scanf("%d",&a[i]);
    }

    for(i=0;i<=8;i++){
        if(a[i]<a[i+1]){
            a[i+1] = a[i];
            smaller = a[i+1];
        }
        else{
            smaller = a[i+1];
        }
    }

    printf("%d is the smallest value in the given array.",smaller);
*/
//Q6
/*
    int a[10],i,temp,j;

    for(i=0,j=0;i<=9,j<=9;i++,j++){
        printf("Enter the value: ");
        scanf("%d",&a[i]);
        a[j] = a[i];
    }

    //for(j=0;j<=9;j++)
        //printf("%d ",a[j]);
    //Array => 12,33,21,45,32,1,2,4,3,67

    //12,33,21,45,32,1,2,4,3,67 || 12,21,33,32,1,2,4,3,45,67
    //12,33,21,45,32,1,2,4,3,67 || 12,21,33,32,1,2,4,3,45,67
    //12,21,33,45,32,1,2,4,3,67
    //12,21,33,45,32,1,2,4,3,67
    //12,21,33,32,45,1,2,4,3,67
    //12,21,33,32,1,45,2,4,3,67
    //12,21,33,32,1,2,45,4,3,67
    //12,21,33,32,1,2,4,45,3,67
    //12,21,33,32,1,2,4,3,45,67
    //12,21,33,32,1,2,4,3,45,67
    printf("Sorted array: ");
    for(i=0;i<=9;i++){//0<=9,1<=9
        for(int i=0,j=1;i<=8,j<=9;i++,j++){//0<=9,1<=9 || 1<=9,2<=9 || 2<=9,3<=9 || 3<=9,4<=9 || 4<=9,5<=9 || 5<=9,6<=9
            //6<=9,7<=9 || 7<=9,8<=9 || 8<=8,9<=9 || 9<=8(No),
            if(a[i]>a[j]){//12>33(No),33>21(Yes),33>45(No),45>32(Yes),45>1(Yes),45>2(Yes),45>4(Yes),45>3(Yes),45>67(No)
                temp = a[i];//temp=33,temp=45,temp=45,temp=45,temp=45,temp=45
                a[i] = a[j];//a[1]=21,a[3]=32,a[4]=1,a[5]=2,a[6]=4,a[7]=3
                a[j] = temp;//a[2]=33,a[4]=45,a[5]=45,a[6]=45,a[7]=45,a[8]=45
            }
            else{//temp = 33(j[1]), || temp=45(j[3]) || temp=67(j[9])
                temp = a[j];//
                a[j] = temp;//
            }
        }    
    }
    
    for(i=0;i<=9;i++)
        printf("%d ",a[i]);
*/
//Q7
/*
    int a[10],i,j,temp;

    for(i=0,j=0;i<=9,j<=9;j++,i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
        a[j] = a[i];
    }
    for(i=0;i<=9;i++){
        for(int i=0,j=1;i<=8,j<=9;i++,j++){
            if(a[i]>a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            else{
                temp = a[j];
                a[j] = temp;
            }
        }
    }
    for(i=9;i>=0;i--){//9>=0,8>=0
        if(a[i]==a[i-1])//a[9]==a[8] || a[9]=56,a[8]=56 || a[8]==a[7] || a[8]==56,a[7]==44(No)
            continue;//skip.
        else{
            printf("%d is the second largest element in array.",a[i-1]);
            break;
        }
    }
*/
//Q8
/*
    int a[10],i,j,temp;

    for(i=0,j=0;i<=9,j<=9;i++,j++){
        scanf("%d",&a[i]);
        a[j] = a[i];
    }

    for(i=0;i<=9;i++){
        for(int i=0,j=1;i<=8,j<=9;i++,j++){
            if(a[i]>a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            else{
                temp = a[j];
                a[j] = temp;
            }
        }
    }

    for(i=0;i<=9;i++){
        if(a[i]==a[i+1])
            continue;
        else{
            printf("%d is the second smallest value in the given array",a[i+1]);
            break;
        }
    }
*/
//Q9
/*
    int a[10],i,j,temp;

    for(i=0,j=0;i<=9,j<=9;i++,j++){
        printf("Enter a number: ");
        scanf("%d",&a[i]);
        a[j] = a[i];
    }
    //(Given array)
    // 12,3,43,54,53,23,2,89,7,6    || 12,43,54,53,23,3,89,7,6,2
    //12,3,43,54,53,23,2,89,7,6     || 
    //12,43,3,54,53,23,2,89,7,6
    //12,43,54,3,53,23,2,89,7,6
    //12,43,54,53,3,23,2,89,7,6
    //12,43,54,53,23,3,2,89,7,6
    //12,43,54,53,23,3,2,89,7,6
    //12,43,54,53,23,3,89,2,7,6
    //12,43,54,53,23,3,89,7,2,6
    //12,43,54,53,23,3,89,7,6,2
    for(i=0;i<=9;i++){//0<=9,1<=9
        for(int i=0,j=1;i<=8,j<=9;i++,j++){//0<=8,1<=9 || 1<=8,2<=9 || 2<=8,3<=9 || 3<=8,4<=9 || 4<=8,5<=9 
            //5<=8,6<=9 || 6<=8,7<=9 || 7<=8,8<=9 || 8<=8,9<=9
            if(a[i]=<a[j]){//12<3(No),3<43,3<54,3<53,3<23,3<2(No),2<89,2<7,2<6
                //
                temp = a[j];//temp=43,temp=54,temp=53,temp=23,temp=89,temp=7,temp=6
                a[j] = a[i];//a[j]=3,a[j]=3,a[j]=3,a[j]=3,a[j]=2,a[j]=2,a[j]=2
                a[i] = temp;//a[i]=43,a[i]=54,a[i]=53,a[i]=23,a[i]=89,a[i]=7,a[i]=2
            }
            else{
                temp = a[i];//temp=12 || temp=3
                a[i] = temp;//a[0]=12 || a[5]=3
            }
        }
    }

    printf("Sorted array: ");
    for(i=0;i<=9;i++){
        printf(" %d",a[i]);
    }
*/
//Q10 
/*
    int a[10],i,j;

    for(i=0,j=0;i<=9,j<=9;i++,j++){
        printf("Enter a value: ");
        scanf("%d",&a[i]);
        a[j] = a[i];
    }

    printf("The the original array values are: ");
    for(i=0;i<=9;i++){
        printf(" %d",a[i]);
    }

    printf("\n");

    printf("The copied array values are: ");
    for(j=0;j<=9;j++){
        printf(" %d",a[j]);
    }
*/
//Q11
/*
    int a[5],i,greater_number,n=4;
    for(i=0;i<=n;i++){ 
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }
    greater_number = greatest_number(a,n);

    printf("%d is the greatest number in the given array.",greater_number);
*/
//Q12
/*
    int a[5],i,smaller_number,n=4;
    for(i=0;i<=4;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    smaller_number = smallest_number(a,n);
    printf("%d is the smallest element in the given array.",smaller_number);
*/
//Q13
/*
    int a[5],i,n=4;
    for(i=0;i<=n;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    sorting(a,n);
*/
//Q14
/*
    int a[5],i,n=4;
    for(i=0;i<=n;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    rotate_array_values(a,n);
*/
//Q15
/*
    int a[5],i,n=4,duplicate;
    for(i=0;i<=n;i++){
        printf("Enter a number: ");
        scanf("%d",&a[i]);
    }

    duplicate = duplicate_array_values(a,n);

    if(duplicate==-1)
        printf("There is no duplicate value is present.");
    else    
        printf("%d is the duplicate array value.",duplicate);
*/
//Q16
/*
    int a[5],i,n=4;
    for(i=0;i<=n;i++){
        printf("Enter a number: ");
        scanf("%d",&a[i]);
    }

    swapping_array_values(a,n);
*/
//Q17
/*
    int a[5],i,n=4,count;
    for(i=0;i<=n;i++){
        printf("Enter a number: ");
        scanf("%d",&a[i]);
    }

    count = count_duplicate_elements(a,n);
    printf("There are %d duplicate values present in the given array.",count);
*/
//Q19
/*
    int a[5],i,n=4,b[5];
    for(i=0;i<=n;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    printf("\n");

    for(i=0;i<=n;i++){
        printf("Enter the number: ");
        scanf("%d",&b[i]);
    }

    a[i]=decending_sort(a,n);
    
    b[i]=decending_sort(b,n);

    merge_array(a,b,n,n);
*/
//Q20
/*
    int a[5],i,n=4;

    for(i=0;i<=n;i++){
        printf("Enter the number: ");
        scanf("%d",&a[i]);
    }

    frequency_of_array_element(a,n);
*/
//Q21
/*
    int n=2,i,j,add[i][j];
    addition(n);

    // for(i=0;i<=n;i++){
    //     for(j=0;j<=n;j++){
    //         printf("addition of %d and %d position is: %d.",i,j,add[i][j]);
    //     }
    // }
*/
//Q22,Q23
/*
    int n=2;
    //multiplication(n);
    //Transpose_of_matrix(n);
*/
//Q24

    int Score_board[4][3],i,j,n=3,choice;

    //score_of_specific_player(n);
    //Winner_of_Chess_Tournament(n);
    //score_board(n);
    Rank_of_all_chess_players(n);
/*
    switch (choice)
    {
    case 1:
        {

            break;
        }
    case 2:
        {
            break;
        }
    case 3:
        {
            break;
        }
    case 4:
        {
            break;
        }
    case 5:
        {
            break;
        }
    default:
        {

            break;
        }
    }
*/
}

int greatest_number(int b[],int n){
    int temp,i;
    //12,32,45,76,56
    for(i=0;i<=n-1;i++){//0<=3,1<=3,2<=3,3<=3,4<=3(No)
        if(b[i]>b[i+1]){//12>32,32>45,45>76,76>56
            temp = b[i];//temp=76
            b[i] = b[i+1];//b[3]=56
            b[i+1] = temp;//b[4]=76
        }
        else{
            temp = b[i+1];//temp=32,temp=45,temp=76
            b[i+1] = temp;//b[1]=32,b[2]=45,b[3]=76
        }   
    }
    
    return b[i]; 
}

int smallest_number(int b[],int n){
    int i,temp;

    for(i=0;i<=n;i++){
        for(int i=0,j=1;i<=n-1,j<=n;i++,j++){
            if(b[i]>b[i+1]){//2>1
                temp = b[i];//temp=2
                b[i] = b[i+1];//b[0]=1
                b[i+1] = temp;//b[1]=2
            }
            else{
                temp = b[i+1];
                b[i+1] = temp;
            }
        }
    }
    for(i=0;i<=0;i++)
        return b[i];
}

int sorting(int b[],int n){
    int i,temp;

    for(i=0;i<=n;i++){
        for(int i=0,j=1;i<=n-1,j<=n;i++,j++){
            if(b[i]>=b[i+1]){
                temp = b[i];
                b[i] = b[i+1];
                b[i+1] = temp;
            }
        }
    }

    return b[i];
    // printf("Sorted array: ");

    // for(i=0;i<=n;i++){
    //     printf(" %d",b[i]);
    // }
}

void rotate_array_values(int b[],int n){//n=4
    int i,temp;
    //12,32,54,45,21
    for(i=0;i<=n-3;i++){//0<=1,1<=1
        for(int i=0,j=4;i<=n-2,j>=n-1;i++,j--){//0<=2,4>=3,1<=2,3>=3
            temp = b[i]; //temp=12,temp=21
            b[i] = b[i+1];//b[0]=32,b[1]=54
            b[i+1] = temp;//b[1]=12,b[2]=21
            //32,12,54,45,21

            temp = b[i+1];//temp=12,temp=21
            b[i+1] = b[j];//b[1]=21,b[2]=45
            b[j] = temp;//b[4]=12,b[3]=21
        }
    }
    //32,21,54,45,12
    //32,54,21,45,12
    //32,54,45,21,12

    printf("The rotated array is: ");
    for(i=0;i<=n;i++)
        printf(" %d",b[i]);
}

int duplicate_array_values(int b[],int n){
    int i,j,num=0,J=1;
    //12,34,24,24,32
    for(i=num;i<=n;i++){//i=0,0<=4||i=1,1<=4||i=2,2<=4
        for(i,j=J;j<=n;j++){//i=0,j=1,1<=4||i=0,j=2,2<=4||i=0,j=3,3<=4||i=0,j=4,4<=4||i=0,j=5,5<=4(No)
            //i=1,j=2,2<=4||i=1,j=3,3<=4||i=1,j=4,4<=4
            //i=2,j=3,3<=4
            if(b[i]==b[j]){//b[0]==b[1]=> 12==34(No),12==24(No),12==24(No),12==32(No)
                //34==24(No),34==24(No),34==32(No)
                //24==24(Yes)
                return b[i];//b[i]=24
            }
        }
        J++;//j=2,j=3
    }

    return -1;
}

void swapping_array_values(int b[],int n){
    int i,temp;
    
    printf("The array before swapping: ");
    for(i=0;i<=n;i++)
    {
        printf(" %d",b[i]);
    }

    printf("\n");

    printf("The array after swapping: ");
    for(i=0;i<=0;i++)
    {
        temp = b[i];//temp=12
        b[i] = b[i+1];//b[0]=32
        b[i+1] = temp;//b[1]=12

    }

    for(i=0;i<=n;i++){
        printf(" %d",b[i]);
    }

}

int count_duplicate_elements(int b[],int n){
    int i,j,J=1,num=0,count=0;
    //12,32,12,32,24
    for(i=num;i<=n-1;i++){//i=0,0<=3||i=1,1<=3||i=2,2<=3||i=3,3<=3
        for(i,j=J;j<=n;j++){//0,j=1,1<=4||0,j=2,2<=4||0,j=3,3<=4||0,j=4,4<=4
            //1,j=2,2<=4||1,j=3,3<=4||1,j=4,4<=4
            //2,j=3,3<=4||2,j=4,4<=4
            //3,j=4,4<=4||3,j=5,5<=4(No)(Important)!
            if(b[i]==b[j]){//12==32(No),12==12(Yes),12==32(No),12==24(No)
                //32==12(No),32==32(Yes),32==24(No)
                //12==32(No),12==24(No)
                //32==24(No)
                count++;//count=1,2
            }
        }
        J++;//j=2/,3,4
    }

    return count;
}

void special_elements(int b[],int n){
    int i,j,temp,num=0,J=1;
    
    for(i=0;i<=n;i++){
        for(int i=0;i<=n-1;i++){
            if(b[i]>=b[i+1]){
                temp=b[i];
                b[i]=b[i+1];
                b[i+1]=temp;
            }
        }
    }
    printf("Unique elements: ");
    //12,12,13,13,14
    for(i=0;i<=n-1;i++){//0,0<=4
        //printf(" i=%d ",i);
        for(j=J;j<=n;j++){//1,1<=4||2,2<=4||3,3<=4
            //printf(" %d",j);
            if(i==n-1){
                if(b[i]==b[j]){
                    printf("%d ",b[i]);
                }
                else{
                    printf("%d ",b[j]);
                }
            }
            else if(b[i]==b[j]){//12==12,12==13(No)
                temp=b[j];//temp=12
                //j++;//j=2
                printf("%d ",temp);
            }
        }
        J++;
    }
}

int decending_sort(int b[],int n){
    int i,temp;

    for(i=0;i<=n;i++){
        for(int i=0,j=1;i<=n-1,j<=n;i++,j++){
            if(b[i]<=b[j]){//12<=13
                temp=b[i];//temp=12
                b[i]=b[j];//b[0]=13
                b[j]=temp;//b[1]=12
            }
        }
    }

    return b[i];
}


void merge_array(int b[],int c[],int n,int N){
    int i,j,temp[10],N1=9;

    for(i=0;i<=4;i++){
        if(i>=0 && i<=5){
            temp[i]=b[i];
        }
    }

    for(i=5,j=0;i<=9,j<=4;i++,j++){
        if(i>=5 && i<=9){
            temp[i]=c[j];
        }
    }

    printf("The array before sorting is: ");
    for(i=0;i<=N1;i++){
        printf("%d ",temp[i]);
    }  

    printf("\n");

    printf("The array after sorting: ");
    temp[i]=decending_sort(temp,N1);

    for(i=0;i<=N1;i++){
        printf("%d ",temp[i]);
    }  

}

void frequency_of_array_element(int b[],int n){
    int i=0;

    sorting(b,n);
    //12,12,12,13,14
    while(i<=n){//0<=4,4<=4
        int j=i+1;//j=1,5
        int count=1;//1,1
        
        while(j<=n && b[j]==b[i]){//1<=4 && 12==12(Yes)||5<=4(No)
            count++;//count=2,3
            j++;//j=2,3
        }
        printf("%d is the frequency of %d element.\n",count,b[i]);//3,12||1,14
        
        if(j<=n && b[j]!=b[j+1]){//3<=4 && 13!=14||5<=4(No)
            count=1;
            printf("%d is the frequency of %d element.\n",count,b[j]);//1,13
            //printf("%d is the frequency of %d element.",count,b[j+1]);//1,14
            j++;//j=4
        }

        i=j;//i=4
    }

}

void addition(int n){
    int add[3][3],a[3][3],b[3][3],i,j;

    printf("Enter first matrix values. \n");
    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            printf("Enter a number: ");
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n");

    printf("Enter second matrix values. \n");
    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            printf("Enter a number: ");
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            add[i][j]=a[i][j]+b[i][j];
            printf("addition of %d and %d position is %d.\n",i,j,add[i][j]);
        }
    }
    //return add[i][j];
}

void multiplication(int n){
    int mul[3][3],i,j,a[3][3],b[3][3];

    printf("Enter the values of first matrix.\n");
    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            printf("Enter a number: ");
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n");
    
    printf("Enter the values of second matrix.\n");
    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            printf("Enter a number: ");
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            mul[i][j]=a[i][j]*b[i][j];
            printf("Value of %d and %d position is: %d\n",i,j,mul[i][j]);
        }
    }
}

void Transpose_of_matrix(int n){
    int a[3][3],i,j,temp;

    printf("Enter the matrix values.\n");
    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            printf("Enter a number: ");
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            if(i==0){//j=1,j=2
                if(j==1){
                    temp=a[i][j];//temp=2
                    a[i][j]=a[j][i];//a[0][1]=4
                    a[j][i]=temp;//a[1][0]=2
                }
                else if(j==2){
                    temp=a[i][j];//temp=3
                    a[i][j]=a[j][i];//a[0][2]=7
                    a[j][i]=temp;//a[2][0]=3
                }
                else{
                    continue;
                }
            }
            else if(i==1){//if(j)
                if(j==2){
                    temp=a[i][j];
                    a[i][j]=a[j][i];
                    a[j][i]=temp;
                }
                else{
                    continue;
                }
            }
        }
    }

    printf("The Transpose of Matrix is:\n");
    for(i=0;i<=n;i++){
        for(j=0;j<=n;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
}

void score_board_1(int n,int player_1[1][3]){
   int player_2[4][3],player_3[4][3],player_4[4][3],i,j,add[3];

   //printf("Be very careful before writing the scoreboard values of all the players.\n");

   printf("Enter the score board result of player 1.\n");
   for(i=0;i<=0;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter score: ");
        scanf("%d",&player_1[i][j]);
    }

    //return player_1[i][j];
   }

   /*
   printf("\n");

   printf("Enter the score board result of player 2.\n");
   for(i=1;i<=1;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter score: ");
        scanf("%d",&player_2[i][j]);
    }
   }

   printf("\n");

   printf("Enter the score board result of player 3.\n");
   for(i=2;i<=2;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter score: ");
        scanf("%d",&player_3[i][j]);
    }
   }

   printf("\n");

   printf("Enter the score board result of player 4.\n");
   for(i=3;i<=3;i++){
    for(j=0;j<=n-1;j++){
        printf("Enter score: ");
        scanf("%d",&player_4[i][j]);
    }
   }

   return player_1[i][j],player_2[i][j],player_3[i][j],player_4[i][j];

   //return score_of_specific_player(player_1,player_2,player_3,player_4);

   
   printf("\n");

   for(i=0;i<=n;i++){
    for(j=0;j<=n-1;j++){
        if(i==0 && j==0){
            if(player_1[i][j]>player_2[i+1][j]){//2>0
                printf("Player 1 is the winner of match b/w player 1 and player 2 and gets %d points.\n",player_1[i][j]);
            }
            else if(player_1[i][j]<player_2[i+1][j]){
                printf("Player 2 is the winner of match b/w player 1 and player 2 and gets %d points.\n",player_2[i+1][j]);
            }
            else{
                printf("The match has been draw and both player 1 and player 2 will get %d points each.\n",1);
            }
        }
        else if(i==0 && j==1){
            if(player_1[i][j]>player_3[i+2][j-1]){
                printf("Player 1 is the winner of match b/w player 1 and player 3 and gets %d points.\n",player_1[i][j]);
            }
            else if(player_1[i][j]<player_3[i+2][j-1]){
                printf("Player 3 is the winner of match b/w player 1 and player 3 and gets %d points.\n",player_3[i+2][j-1]);
            }
            else{
                printf("The match has been draw and both player 1 and player 3 will get %d points each.\n",1);
            }
        }
        else if(i==0 && j==2){
            if(player_1[i][j]>player_4[i+3][j-2]){
                printf("Player 1 is the winner of of match b/w player 1 and player 4 and gets %d points.\n",player_1[i][j]);
            }
            else if(player_1[i][j]<player_4[i+3][j-2]){
                printf("Player 4 is the winner of match b/w player 1 and player 4 and gets %d points.\n",player_4[i+3][j-2]);
            }
            else{
                printf("The match has been draw and both player 1 and player 4 will get %d points each.\n",1);
            }
        }
        else if(i==1 && j==1){
            if(player_2[i][j]>player_3[i+1][j]){
                printf("Player 2 is the winner of of match b/w player 2 and player 3 and gets %d points.\n",player_2[i][j]);
            }
            else if(player_2[i][j]<player_3[i+1][j]){
                printf("Player 3 is the winner of of match b/w player 2 and player 3 and gets %d points.\n",player_3[i+1][j]);
            }
            else{
                printf("The match has been draw and both player 2 and player 3 will get %d points each.\n",1);
            }
        }
        else if(i==1 && j==2){
            if(player_2[i][j]>player_4[i+2][j-1]){
                printf("Player 2 is the winner of of match b/w player 2 and player 4 and gets %d points.\n",player_2[i][j]);
            }
            else if(player_2[i][j]<player_4[i+2][j-1]){
               printf("Player 4 is the winner of of match b/w player 2 and player 4 and gets %d points.\n",player_4[i+2][j-1]);
            }
            else{
                printf("The match has been draw and both player 2 and player 4 will get %d points each.\n",1);
            }
        }
        else if(i==2 && j==2){
            if(player_3[i][j]>player_4[i+1][j]){
                printf("Player 3 is the winner of of match b/w player 3 and player 4 and gets %d points.\n",player_3[i][j]);
            }
            else if(player_3[i][j]<player_4[i+1][j]){
                printf("Player 4 is the winner of of match b/w player 3 and player 4 and gets %d points.\n",player_4[i+1][j]);
            }
            else{
                printf("The match has been draw and both player 3 and player 4 will get %d points each.\n",1);
            }
        }
        
    }
   }
    

    i=0;

    for(add[i]=0,j=0;j<=n-1;j++){
        add[i]=add[i]+player_1[i][j];//add[0]+player_1[0][0] => 0+2=2, add[0]+player_1[0][1] => 2
    }
   
    for(add[i+1]=0,j=0;j<=n-1;j++){
        add[i+1]=add[i+1]+player_2[i+1][j];
    }
   
    for(add[i+2]=0,j=0;j<=n-1;j++){
        add[i+2]=add[i+2]+player_3[i+2][j];
    }
   
    for(add[i+3]=0,j=0;j<=n-1;j++){
        add[i+3]=add[i+3]+player_4[i+3][j];
    }
    while(1){
        printf("Enter which player's score you want to check: ");
        scanf("%d",&choice);
        switch (choice)
        {
            case 1:{
                printf("%d is the score of Player 1.\n",add[i]);
                break;
            }

            case 2:{
                printf("%d is the score of Player 2.\n",add[i+1]);
                break;
            }

            case 3:{
                printf("%d is the score of Player 3.\n",add[i+2]);
                break;
            }
            
            case 4:{ 
                printf("%d is the score of Player 4.\n",add[i+3]);
                break;
            }

            default:{
                exit;
                break;
            }
        }
    //addition karna hai sabka aur values ko return karna hai theek!
        if(choice==5){
            break;
        }
    }
*/

}

void score_board_2(int n,int player_2[1][3]){
    int i,j;

    printf("Enter the score board result of player 2.\n");
    for(i=1;i<=1;i++){
        for(j=0;j<=n-1;j++){
            printf("Enter score: ");
            scanf("%d",&player_2[i][j]);
        }
    }

    //return player_2[i][j];
}

void score_board_3(int n,int player_3[1][3]){
    int i,j;

    printf("Enter the score board result of player 3.\n");
    for(i=2;i<=2;i++){
        for(j=0;j<=n-1;j++){
            printf("Enter score: ");
            scanf("%d",&player_3[i][j]);
        }
    }

    //return player_3[i][j];
}

void score_board_4(int n,int player_4[1][3]){
    int i,j;

    printf("Enter the score board result of player 4.\n");
    for(i=3;i<=3;i++){
        for(j=0;j<=n-1;j++){
            printf("Enter score: ");
            scanf("%d",&player_4[i][j]);
        }
    }

    //return player_4[i][j];
}


void Winner_of_Chess_Tournament(int n){

    int temp[3],i,j,player_1[1][3],player_2[1][3],player_3[1][3],player_4[1][3],add[3];
    /*
    if(player_1>=player_2 && player_1>=player_3 && player_1>=player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",1);
    }
    else if(player_1<=player_2 && player_1>player_3 && player_1>player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",2);
    }
    else if(player_1>player_2 && player_1<player_3 && player_1>player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",2);
    }
    else if(player_1>player_2 && player_1>player_3 && player_1<player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",2);
    }
    else if(player_1<player_2 && player_1<player_3 && player_1>player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",3);
    }
    else if(player_1>player_2 && player_1<player_3 && player_1<player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",3);
    }
    else if(player_1<player_2 && player_1>player_3 && player_1<player_4){
        printf("%d is the rank of player 1 in the chess tournament.\n",3);
    }
*/

    //6,5,4,3,2,1,0 term mein socho!

    score_board_1(n,player_1);
    score_board_2(n,player_2);
    score_board_3(n,player_3);
    score_board_4(n,player_4);

    i=0;
    for(add[i]=0,j=0;j<=n-1;j++){
        add[i]=add[i]+player_1[i][j];//add[0]+player_1[0][0] => 0+2=2, add[0]+player_1[0][1] => 2
    }
   
    for(add[i+1]=0,j=0;j<=n-1;j++){
        add[i+1]=add[i+1]+player_2[i+1][j];//add[1]=add[1]+player_2[1][0] => 0+2=2
    }
   
    for(add[i+2]=0,j=0;j<=n-1;j++){
        add[i+2]=add[i+2]+player_3[i+2][j];
    }
   
    for(add[i+3]=0,j=0;j<=n-1;j++){
        add[i+3]=add[i+3]+player_4[i+3][j];
    }

    if(add[i]==add[i+1]){
        printf("Player 1 and Player 2 are the joint winners of the Chess Tournament.");
    }
    else if(add[i]==add[i+2]){
        printf("Player 1 and Player 3 are the joint winners of the Chess Tournament.");
    }
    else if(add[i]==add[i+3]){
        printf("Player 1 and Player 4 are the joint winners of the Chess Tournament.");
    }
    else if(add[i+1]==add[i+2]){
        printf("Player 2 and Player 3 are the joint winners of the Chess Tournament.");
    }
    else if(add[i+1]==add[i+3]){
        printf("Player 2 and Player 4 are the joint winners of the Chess Tournament.");
    }
    else if(add[i+2]==add[i+3]){
        printf("Player 3 and Player 4 are the joint winners of the Chess Tournament.");
    }
    
    else{
        if(add[i]>=add[i+1] && add[i]>=add[i+2] && add[i]>=add[i+3]){//4>2 && 4>1 && 4>2
            printf("Player 1 is the Winner of the Chess Tournament.");
        }
        else if(add[i+1]>=add[i] && add[i+1]>=add[i+2] && add[i+1]>=add[i+3]){//4>2 && 4>1 && 4>2
            printf("Player 2 is the Winner of the Chess Tournament.");
        }
        else if(add[i+2]>=add[i] && add[i+2]>=add[i+1] && add[i+2]>=add[i+3]){//4>2 && 4>1 && 4>2
            printf("Player 3 is the Winner of the Chess Tournament.");
        }
        else if(add[i+3]>=add[i] && add[i+3]>=add[i+1] && add[i+3]>=add[i+2]){//4>2 && 4>1 && 4>2
            printf("Player 4 is the Winner of the Chess Tournament.");
        }
    }

/*
    for(i=0;i<=n;i++){
        if(i==0)
            temp[i]=player_1;
        else if(i==1)
            temp[i]=player_2;
        else if(i==2)
            temp[i]=player_3;
        else
            temp[i]=player_4;
    }

    decending_sort(temp,n);
*/


    //6,4,2,0
    // kya values pehle kiski thi!
}

void score_of_specific_player(int n){
    int i,add[4],j,choice,player_1[1][3],player_2[2][3],player_3[3][3],player_4[4][3];

    score_board_1(n,player_1);
    score_board_2(n,player_2);
    score_board_3(n,player_3);
    score_board_4(n,player_4);

    for(i=0;i<=0;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 1 is: %d.\n",player_1[i][j]);
        }
    }
    printf("\n");
    for(i=1;i<=1;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 2 is: %d.\n",player_2[i][j]);
        }
    }
    printf("\n");
    for(i=2;i<=2;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 3 is: %d.\n",player_3[i][j]);
        }
    }
    printf("\n");
    for(i=3;i<=3;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 4 is: %d.\n",player_4[i][j]);
        }
    }
    printf("\n");

    i=0;
    for(add[i]=0,j=0;j<=n-1;j++){
        add[i]=add[i]+player_1[i][j];//add[0]+player_1[0][0] => 0+2=2, add[0]+player_1[0][1] => 2     
    }
  
    printf("The score of player 2: ");
    for(add[i+1]=0,j=0;j<=n-1;j++){
        add[i+1]=add[i+1]+player_2[i+1][j];     
    }
   
    printf("The score of player 3: ");
    for(add[i+2]=0,j=0;j<=n-1;j++){
        add[i+2]=add[i+2]+player_3[i+2][j];   
    }
   
    printf("The score of player 4: ");
    for(add[i+3]=0,j=0;j<=n-1;j++){
        add[i+3]=add[i+3]+player_4[i+3][j];
    }

    while(1){
        printf("Enter which player's score you want to check and type 5 to exit: ");
        scanf("%d",&choice);
        switch (choice)
        {
            case 1:{
                printf("%d is the score of Player 1.\n",add[i]);
                break;
            }

            case 2:{
                printf("%d is the score of Player 2.\n",add[i+1]);
                break;
            }

            case 3:{
                printf("%d is the score of Player 3.\n",add[i+2]);
                break;
            }
            
            case 4:{ 
                printf("%d is the score of Player 4.\n",add[i+3]);
                break;
            }
        }
    //addition karna hai sabka aur values ko return karna hai theek!
        if(choice==5){
            break;
        }
    }
}

void Rank_of_all_chess_players(int n){
    int player_1[1][3],player_2[2][3],player_3[3][3],player_4[4][3],i,j,add[4];

    score_board_1(n,player_1);
    score_board_2(n,player_2);
    score_board_3(n,player_3);
    score_board_4(n,player_4);

    for(i=0;i<=0;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 1 is: %d.\n",player_1[i][j]);
        }
    }
    printf("\n");
    for(i=1;i<=1;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 2 is: %d.\n",player_2[i][j]);
        }
    }
    printf("\n");
    for(i=2;i<=2;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 3 is: %d.\n",player_3[i][j]);
        }
    }
    printf("\n");
    for(i=3;i<=3;i++){
        for(j=0;j<=n-1;j++){
            printf("The score of player 4 is: %d.\n",player_4[i][j]);
        }
    }
    printf("\n");
    
    i=0;
    for(add[i]=0,j=0;j<=n-1;j++){
        add[i]=add[i]+player_1[i][j];//add[0]+player_1[0][0] => 0+2=2, add[0]+player_1[0][1] => 2
    }
   
    for(add[i+1]=0,j=0;j<=n-1;j++){
        add[i+1]=add[i+1]+player_2[i+1][j];
    }
   
    for(add[i+2]=0,j=0;j<=n-1;j++){
        add[i+2]=add[i+2]+player_3[i+2][j];
    }
   
    for(add[i+3]=0,j=0;j<=n-1;j++){
        add[i+3]=add[i+3]+player_4[i+3][j];
    }

    //if(player_1>player_2 && player_1>player_3 && player_1>player_4){
        //printf("The Rank of Player 1 is: %d.\n",1);
    //}
    if(player_1==player_2 && player_1>player_3 && player_1>player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 2.\n",1);
    }
    if(player_1>player_2 && player_1==player_3 && player_1>player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 3.\n",1);
    }
    if(player_1>player_2 && player_1>player_3 && player_1==player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 4.\n",1);
    }
    if(player_1>player_2 && player_1>player_3 && player_1>player_4){
        printf("The Rank of Player 1 is: %d and %d.\n",1);
    }
    if(player_1==player_2 && player_1<player_3 && player_1>player_4){  
        printf("The Rank of Player 1 is: %d with joint winner Player 2.\n",2);  
    }
    if(player_1>player_2 && player_1==player_3 && player_1<player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 3.\n",2);
    }
    if(player_1<player_2 && player_1>player_3 && player_1==player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 4.\n",2);
    }
    if(player_1==player_2 && player_1<player_3 && player_1<player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 2.\n",3);
    }
    if(player_1<player_2 && player_1==player_3 && player_1<player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 3.\n",3);
    }
    if(player_1<player_2 && player_1<player_3 && player_1==player_4){
        printf("The Rank of Player 1 is: %d with joint winner Player 4.\n",3);
    }
    if(player_1<player_2 && player_1<player_3 && player_1<player_4){
        printf("The Rank of Player 1 is: %d.\n",4);
    }
    //if(player_2>player_1 && player_2>player_3 && player_2>player_4){
        //printf("The Rank of Player 2 is: %d.\n",1);
    //}
    if(player_2==player_1 && player_2>player_3 && player_2>player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 1.\n",1);
    }
    if(player_2>player_1 && player_2==player_3 && player_2>player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 3.\n",1);
    }
    if(player_2>player_1 && player_2>player_3 && player_2==player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 4.\n",1);
    }
    if(player_2>player_1 && player_2>player_3 && player_2>player_4){
        printf("The Rank of Player 2 is: %d.\n",1);
    }
    if(player_2==player_1 && player_2<player_3 && player_2>player_4){  
        printf("The Rank of Player 2 is: %d with joint winner Player 1.\n",2);  
    }
    if(player_2>player_1 && player_2==player_3 && player_2<player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 3.\n",2);
    }
    if(player_2<player_1 && player_2>player_3 && player_2==player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 4.\n",2);
    }
    if(player_2==player_1 && player_2<player_3 && player_2<player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 1.\n",3);
    }
    if(player_2<player_1 && player_2==player_3 && player_2<player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 3.\n",3);
    }
    if(player_2<player_1 && player_2<player_3 && player_2==player_4){
        printf("The Rank of Player 2 is: %d with joint winner Player 4.\n",3);
    }
    if(player_2<player_1 && player_2<player_3 && player_2<player_4){
        printf("The Rank of Player 2 is: %d.\n",4);
    }
    //if(player_3>player_2 && player_3>player_1 && player_3>player_4){
        //printf("The Rank of Player 3 is: %d.\n",1);
    //}
    if(player_3==player_2 && player_3>player_1 && player_3>player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 2.\n",1);
    }
    if(player_3>player_2 && player_3==player_1 && player_3>player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 1.\n",1);
    }
    if(player_3>player_2 && player_3>player_1 && player_3==player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 4.\n",1);
    }
    if(player_3>player_2 && player_3>player_1 && player_3>player_4){
        printf("The Rank of Player 3 is: %d.\n",1);
    }
    if(player_3==player_2 && player_3<player_1 && player_3>player_4){  
        printf("The Rank of Player 3 is: %d with joint winner Player 2.\n",2);  
    }
    if(player_3>player_2 && player_3==player_1 && player_3<player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 1.\n",2);
    }
    if(player_3<player_2 && player_3>player_1 && player_3==player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 4.\n",2);
    }
    if(player_3==player_2 && player_3<player_1 && player_3<player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 2.\n",3);
    }
    if(player_3<player_2 && player_3==player_1 && player_3<player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 1.\n",3);
    }
    if(player_3<player_2 && player_3<player_1 && player_3==player_4){
        printf("The Rank of Player 3 is: %d with joint winner Player 4.\n",3);
    }
    if(player_3<player_2 && player_3<player_1 && player_3<player_4){
        printf("The Rank of Player 3 is: %d.\n",4);
    }
    //if(player_4>player_2 && player_4>player_3 && player_4>player_1){
        //printf("The Rank of Player 4 is: %d.\n",1);
    //}
    if(player_4==player_2 && player_4>player_3 && player_4>player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 2.\n",1);
    }
    if(player_4>player_2 && player_4==player_3 && player_4>player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 3.\n",1);
    }
    if(player_4>player_2 && player_4>player_3 && player_4==player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 1.\n",1);
    }
    if(player_4>player_2 && player_4>player_3 && player_4>player_1){
        printf("The Rank of Player 4 is: %d.\n",1);
    }
    if(player_4==player_2 && player_4<player_3 && player_4>player_1){  
        printf("The Rank of Player 4 is: %d with joint winner Player 2.\n",2);  
    }
    if(player_4>player_2 && player_4==player_3 && player_4<player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 3.\n",2);
    }
    if(player_4==player_2 && player_4<player_3 && player_4<player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 2.\n",3);
    }
    if(player_4<player_2 && player_4==player_3 && player_4<player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 3.\n",3);
    }
    if(player_4<player_2 && player_4<player_3 && player_4==player_1){
        printf("The Rank of Player 4 is: %d with joint winner Player 1.\n",3);
    }
    if(player_4<player_2 && player_4<player_3 && player_4<player_1){
        printf("The Rank of Player 4 is: %d.\n",4);
    }
}

void chess_tournament_score_board(int n){
    int score_board[4][3],i,j;

    for(i=0;i<=n;i++){//0<=3,1<=3
        for(j=0;j<=n-1;j++){//0<=2,1<=2,2<=2,3<=2(No)
            //0<=2,1<=2,2<=2,3<=2(No)
            printf("Enter the score of Player %d: ",i+1);
            scanf("%d",&score_board[i][j]);//score_board[0][0]=2,score_board[0][1]=0,score_board[0][2]=2
            //score_board[1][0]=2,score_board[1][1]=0,score_board[1][2]=2
        }
        printf("\n");//Nextline!
    }
}