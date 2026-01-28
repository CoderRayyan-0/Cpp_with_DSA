#include<stdio.h>
#include<string.h>
#include<stdlib.h>

void Average_finder(int);
void Sum_of_n_numbers(int);
void* Merge_two_elements_of_array();

char* input(char *p){
    int size;
    fflush(stdin);
    printf("Enter the size of string: ");
    scanf("%d",&size);

    p = (char*)calloc(size,sizeof(char));

    fflush(stdin);
    printf("Enter the string: ");
    fgets(p,size,stdin);
    if (p[strlen(p) - 1] == '\n')//p[4-1]=='\n'(yes)
        p[strlen(p) - 1] = '\0';//p[3]=='\0'

    return p;

}

int main(){
/*
    int n = 5;
    char *p[n];

    for(int i=0;i<n;i++)
        p[i] = input(p[i]);

    printf("The variable strings are: \n");
    for(int i=0;i<n;i++)
        printf("%s\n",p[i]);

*/

/*
    int size;
    printf("Enter how much size of array you want to take: ");
    scanf("%d",&size);

    Average_finder(size);
*/

/*
    int size;
    printf("Enter how much size of array you want to take: ");
    scanf("%d",&size);

    Sum_of_n_numbers(size);
*/

    float *p1;
    int *p2;
    char *p3,choice;

    printf("Enter what you answer type you expect: ");
    scanf("%c",&choice);

    if(choice=='I'){
        p2 = Merge_two_elements_of_array();
        printf("The result of concatenation is: %d",p2[0]);
        free(p2);
    }
    else if(choice=='F'){
        p1 = Merge_two_elements_of_array();
        printf("The result of concatenation is: %f",p1[0]);
        free(p1);
    }
    else{
        p3 = Merge_two_elements_of_array();
        printf("The result of concatenation is: %s",p3);
        free(p3);
    }

    return 0;

}

void Average_finder(int size){
    float *p;
    float total=0,n=size+0.0,Avg;
    int i;
    p = (float*)calloc(size,sizeof(float));

    printf("Enter the array values: \n");
    for(i=0;i<size;i++){
        printf("Enter the %d value: ",i+1);
        scanf("%f",&p[i]);
    }

    for(i=0;i<size;i++)
        total = total+p[i];
    
    Avg = total/n;

    printf("The Average of the given array is: %.2f",Avg);

    free(p);//Dangling Pointer.

}

void Sum_of_n_numbers(int size){
    char ch;
    printf("Please enter only 'F' to store float type array values or enter 'I' to store int type array values: ");
    scanf(" %c",&ch);

    if(ch=='F' || ch=='f'){
        float *p,sum=0;

        p = (float*)calloc(size,sizeof(float));

        printf("Enter the array values:\n");
        for(int i=0;i<size;i++){
            printf("Enter the %d value: ",i+1);
            scanf("%f",&p[i]);
        }

        for(int i=0;i<size;i++){
            sum = sum+p[i];
        }

        printf("The sum of array is: %.2f",sum);

        free(p);

    }
    else{
        int *p,sum=0;

        p = (int*)calloc(size,sizeof(int));

        printf("Enter the array values:\n");
        for(int i=0;i<size;i++){
            printf("Enter the %d value: ",i+1);
            scanf("%d",&p[i]);
        }

        for(int i=0;i<size;i++){
            sum = sum+p[i];
        }

        printf("The sum of array is: %d",sum);

        free(p);

    }

}

void* Merge_two_elements_of_array(){
    int *p,i,temp_1[10],n,m,N;
    char *ptr,temp_3[10];
    int choice;
    float *p1,temp_2[10];

    printf("Enter 1 to merge 2 int type of array elements: \n");
    printf("Enter 2 to merge 2 float type of array elements: \n");
    printf("Enter any nth number to merge 2 string elements: \n");
    printf("Enter your choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:{
            printf("Enter how many values you want's to take as a input: ");
            scanf("%d",&N);
            printf("Enter the array values:\n");
            for(i=0;i<N;i++){
                printf("Enter the %d value: ",i+1);
                scanf("%d",&temp_1[i]);
            }
            printf("Enter any two indices of the taken array: ");
            scanf("%d %d",&n,&m);

            p = (int*)calloc(1,sizeof(int));

            p[0] = temp_1[n]+temp_1[m];

            return p;

        }
        case 2:{
            printf("Enter how many values you want's to take as a input: ");
            scanf("%d",&N);
            printf("Enter the array values:\n");
            for(i=0;i<N;i++){
                printf("Enter the %d value: ",i+1);
                scanf("%f",&temp_2[i]);
            }
            printf("Enter any two indices of the taken array: ");
            scanf("%d %d",&n,&m);

            p1 = (float*)calloc(1,sizeof(float));

            p1[0] = temp_2[n]+temp_2[m];

            return p1;

        }    
        default:{
            printf("Enter the string: ");
            fflush(stdin);
            fgets(temp_3,10,stdin);
            if(temp_3[strlen(temp_3)-1]=='\n')
                temp_3[strlen(temp_3)-1]='\0';
            
            fflush(stdin);
            printf("Enter any two indices of the taken array: ");
            scanf("%d %d",&n,&m);
            
            ptr = (char*)calloc(3,sizeof(char));

            ptr[0] = temp_3[n];
            ptr[1] = temp_3[m];
            ptr[2] = '\0';

            return ptr;
        }
    }
}
