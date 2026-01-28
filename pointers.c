#include<stdio.h>
#include<string.h>

int find_length_of_an_array(int*,int [],int);
void swap(int*,int*);
void search_all_occurrences(char*,char*,int*);
void lowercase(char*);
void uppercase(char*);
void extract_string(char*,int,int,char*);
void swap_two_strings(char*,char*);
void sorting(int*,int);
void merge(int*,int ,int*,int ,int*);
void Finding_the_right_pivot_position(int*,int);
void finding_highest_marks(int *[],int [],int);

int main(){
//Q1
/*
    int a,b;

    printf("Enter the first variable: ");
    scanf("%d",&a);
    printf("Enter the second variable: ");
    scanf("%d",&b);

    swap(&a,&b);

    printf("The new value of first variable is:%d and for second variable is this:%d",a,b);
*/

//Q2
/*
    int arr[100];
    char str[100],ch;

    printf("Enter the string: ");
    fgets(str,100,stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter the character you wnat to check: ");
    scanf("%c",&ch);

    search_all_occurrences(str,&ch,arr);//&str[0] == str

*/

//Q3,Q4
/*
    char str[100];

    printf("Enter the string: ");
    fgets(str,100,stdin);
    str[strcspn(str, "\n")] = '\0';

    //lowercase(str);
    //uppercase(str);
*/

//Q5
/*
    int start_index,end_index,n;
    char str[100],result[100];

    printf("Enter the string: ");
    fgets(str,100,stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter the start index: ");
    scanf("%d",&start_index);
    printf("Enter the end index: ");
    scanf("%d",&end_index);

    n = strlen(str);

    if(start_index==end_index){
        printf("Enter valid start and end indices.");
    }
    else if(start_index<n && end_index<n){
        extract_string(str,start_index,end_index,result);
    }
    else{
        printf("Enter valid start and end indices.");
    }
*/

//Q6
/*
    char first_str[100],second_str[100];

    printf("Enter the first string: ");
    fgets(first_str,100,stdin);
    first_str[strcspn(first_str, "\n")] = '\0';

    printf("Enter the second string: ");
    fgets(second_str,100,stdin);
    second_str[strcspn(second_str, "\n")] = '\0';

    swap_two_strings(first_str,second_str);

    printf("The value of 1st string is: %s",first_str);
    printf("The value of 2nd string is: %s",second_str);
*/

//Q7
/*
    int arr[100],size;

    printf("Enter the size of array: ");
    scanf("%d",&size);

    for(int i=0;i<size;i++){
        printf("Enter the %d value: ",i+1);
        scanf("%d",&arr[i]);
    }

    sorting(arr,size);

    printf("The sorted array is: ");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
*/

//Q8
/*
    int arr1[100],arr2[100],arr3[100],size1,size2,n;

    printf("Enter the first and second size of arrays: ");
    scanf("%d %d",&size1,&size2);

    n = size1+size2;

    printf("Enter the first array: \n");
    for(int i=0;i<size1;i++){
        printf("Enter the %d array value: ",i+1);
        scanf("%d",&arr1[i]);
    }

    printf("Enter the second array: \n");
    for(int i=0;i<size2;i++){
        printf("Enter the %d array value: ",i+1);
        scanf("%d",&arr2[i]);
    }

    merge(arr1,size1,arr2,size2,arr3);

    printf("The third array is: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr3[i]);
    }
*/

//Q9
/*
    int arr[100],size=5;

    printf("Enter the array values: \n");
    for(int i=0;i<size;i++){
        printf("Enter the %d value: ",i+1);
        scanf("%d",&arr[i]);
    }

    Finding_the_right_pivot_position(arr,size);

    printf("The array values are: ");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
*/

    int a[]={67,56,87,59,64,82,67,45,54,98},b[]={78,39,45,65,76,49,59},c[]={54,39,67,54,60,94},d[]={65,87,45,76,59,78,47},e[]={75,64,69,59,72},*p[10];
    int n[5],size[10],find_size,lenght;

    printf("Enter how many arrays you have declared in the program: ");
    scanf("%d",&lenght);

    n[0] = sizeof(a)/sizeof(a[0]);
    printf("The size of n[0] is: %d\n",n[0]);
    n[1] = sizeof(b)/sizeof(b[0]);
    n[2] = sizeof(c)/sizeof(c[0]);
    n[3] = sizeof(d)/sizeof(d[0]);
    n[4] = sizeof(e)/sizeof(e[0]);
    

    p[0] = &a[0];//a,b,c,d,e;
    p[1] = &b[0];
    p[2] = &c[0];
    p[3] = &d[0];
    p[4] = &e[0];

    find_size = sizeof(p)/sizeof(p[4]);
    printf("The size of pointer is: %d\n",find_size);

    finding_highest_marks(p,n,lenght);

    return 0;
}

int find_length_of_an_array(int *p,int size[],int lenght){
    int i,j;

    for(i=0;i<lenght;i++){
        for(j=0;j<size[j];j++);
    }

    return j;
}

void swap(int *a,int *b){
    int c;

    c = *a;//derefrencing has been implemented by compiler here!
    *a = *b;
    *b = c;
}

void search_all_occurrences(char *str,char *ch,int *arr){
    int i,j,n,I=0;

    n = strlen(str);

    for(i=0;i<n;i++){
        if(str[i]==*ch){
            arr[I] = i;
            I++;
        }
    }

    printf("The occurrences of the given character is: ");

    for(int i=0;i<I;i++){
        printf("%d,",arr[i]);
    }

}

void lowercase(char *str){
    int i,n,n1;
    char lowercase[60] = "abcdefghijklmnopqrstuvwxyz 1234567890!@#$%^&*/\\|?+_-=~`,.:;";
    char uppercase[60] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ 1234567890!@#$%^&*/\\|?+_-=~`,.:;";

    n = strlen(str);
    n1 = strlen(lowercase);

    for(i=0;i<n;i++){
        for(int j=0;j<n1;j++){
            if(str[i]==lowercase[j]){
                str[i] = uppercase[j];
            }
        }
    }

    printf("The new uppercase string is: %s",str);

}

void uppercase(char *str){
    int i,n,n1;
    char lowercase[60] = "abcdefghijklmnopqrstuvwxyz 1234567890!@#$%^&*/\\|?+_-=~`,.:;";
    char uppercase[60] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ 1234567890!@#$%^&*/\\|?+_-=~`,.:;";

    n = strlen(str);
    n1 = strlen(uppercase);

    for(i=0;i<n;i++){
        for(int j=0;j<n1;j++){
            if(str[i]==uppercase[j]){
                str[i] = lowercase[j];
            }
        }
    }

    printf("The new uppercase string is: %s",str);

}

void extract_string(char *str,int start_index,int end_index,char *result){
    int i,I=0;

    for(i=start_index;i<=end_index;i++){
        result[I] = str[i];
        I++;
    }
    
    result[I] = '\0';

    printf("The extracted substring from the given string is: %s",result);

}

void swap_two_strings(char*p,char*q){
    int i,j,n,n1;
    char temp;

    n = strlen(p);
    n1 = strlen(q);

    if(n>n1){
        for(i=0,j=0;i<n;i++,j++){
            temp = p[i];
            p[i] = q[j];
            q[j] = temp;
        }
        q[j] = '\0';
    }
    else if(n==n1){
        for(i=0,j=0;i<n;i++,j++){
            temp = p[i];
            p[i] = q[j];
            q[j] = temp;
        }
    }
    else{
        for(i=0,j=0;j<n1;i++,j++){
            temp = p[i];
            p[i] = q[j];
            q[j] = temp;
        }
        p[i] = '\0';
    }

    // printf("The value of 1st string is: %s",p);
    // printf("The value of 2nd string is: %s",q);

}

void sorting(int *ptr,int size){
    int i,temp;

    for(i=0;i<size;i++){
        for(int i=0,j=1;j<size;i++,j++){
            if(ptr[i]>ptr[j]){
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }

}


void merge(int *arr1,int size1,int *arr2,int size2,int *arr3){
    int i,n=size1+size2,I=0,count=0;

    for(i=0;i<n;i++){
        arr3[i] = arr1[i];
        count++;//count=5

        if(count==size1){//1==1
            for(i=count;i<n;i++,I++){//i=1,1<3 || i=2,2<3
                arr3[i] = arr2[I];//arr[1]=2,arr[2]=3
            }
        }
    }
    
}

void Finding_the_right_pivot_position(int *p,int size){
    int i,j,temp[100],I1=size-1,I=0;

    for(int i=0;i<1;i++){
        for(j=1;j<size;j++){
            if(p[i]<=p[j]){
                temp[I1] = p[j];
                temp[I1-1] = p[i];
                I1--;
            }
            else{
                temp[I] = p[j];
                I++;
            }
        }
    }

    for(int i=0;i<size;i++){
        p[i] = temp[i];
    }

}

void finding_highest_marks(int *p[],int size[],int length){
    int i,j,J,max=p[0][0];

    for(i=0;i<length;i++){
        for(int j=0;j<size[i]-1;j++){
            for(int J=j+1;J<size[i];J++){
                if(p[i][j]>=p[i][J]){  
                    if(max>=p[i][j])                  
                        break;
                }
                else{
                    if(max>=p[i][J]){
                        break; 
                    }
                    else{
                        max = p[i][J];
                    }
                }
            }
        }
    }

    printf("The maximum marks scored among all the classes are: %d",max);

}
