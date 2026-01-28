#include<stdio.h>
#include<string.h>

struct Employee input();
void display(struct Employee);
void sort(struct Employee*,int);
void Sort_by_names_of_employees(struct Employee*,int);

struct Student_Percentage_counter{
    char name[25];
    int roll_no;
    float chem_marks;
    float phy_marks;
    float maths_marks;
    float bio_marks;
};

struct Student{ 
    char name[25];
    char student_id[25];
    int roll_no;
    char course[25];
    char section;
};

struct Time{
    int hour;
    int minute;
    int second;
};

struct Employee{
    int id;
    char name[25];
    float salary;
};

struct Time input_1();
void Time_period_between_two_intervals(struct Time,struct Time);
float Highest_salary_among_all_Employees(struct Employee[],int);
struct Student input_2();
void output_student_details(struct Student);
struct Student_Percentage_counter input_3();
void percentage_finder(struct Student_Percentage_counter);

int main(){

/*
    struct Employee employee[10],temp[10];
    int i;
    float salary;

    for(i=0;i<5;i++){
        employee[i] = input();
        temp[i] = employee[i];
    }
*/
    // for(i=0;i<9;i++)
    //     display(employee[i]);

/*
    salary = Highest_salary_among_all_Employees(employee,5);

    for(i=0;i<5;i++){
        if(salary==employee[i].salary){
            printf("The Highest Salary Among all employers is: %.2f and the employer name who is getting this salary is: %s",salary,employee[i].name);
        }
    }
*/
    //sort(temp,5);
/*
    printf("The sorted Employees by salaries basis is: \n");
    for(i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(employee[j].salary==temp[i].salary){
                printf("%s monthy salary = Rs:%.2f\n",employee[j].name,employee[j].salary);
            }
        }
    }
*/

/*
    Sort_by_names_of_employees(temp,5);
    printf("The sorted Employees name is:\n");

    for(i=0;i<5;i++){
        printf("%s\n",temp[i].name);
    }
*/
/*
    struct Time start,end;

    start = input_1();
    end = input_1();

    Time_period_between_two_intervals(start,end);
*/

/*
    struct Student student[10];
    int i;

    for(i=0;i<5;i++)
        student[i] = input_2();
    
    for(i=0;i<5;i++)
        output_student_details(student[i]);

*/

/*
    int n;
    printf("Enter how many students data you wants to input: ");
    scanf("%d",&n);
    struct Student student[n];
    int i;

    for(i=0;i<n;i++)
        student[i] = input_2();
    
    for(i=0;i<n;i++)
        output_student_details(student[i]);

*/

    struct Student_Percentage_counter student[5];
    int i;

    for(i=0;i<5;i++)
        student[i] = input_3();
    
    for(i=0;i<5;i++){
        if(i==0){
            printf("The %dst student percentage is: ",i+1);
            percentage_finder(student[i]);
        }
        else if(i==1){
            printf("The %dnd student percentage is: ",i+1);
            percentage_finder(student[i]);
        }
        else if(i==2){
            printf("The %drd student percentage is: ",i+1);
            percentage_finder(student[i]);
        }
        else{
            printf("The %dth student percentage is: ",i+1);
            percentage_finder(student[i]);
        }
    }

    return 0;
}

struct Employee input(){
    struct Employee var;

    printf("Enter the Employee ID: ");
    scanf("%d",&var.id);
    printf("Enter the Employee NAME: ");
    fflush(stdin);
    fgets(var.name,25,stdin);
    var.name[strlen(var.name)-1]='\0';
    printf("Enter the Employee SALARY: ");
    scanf("%f",&var.salary);

    return var;
}

void display(struct Employee var){
    printf("The Employer ID is: %d\n",var.id);
    printf("The Employer NAME is: %s\n",var.name);
    printf("The Employer SALARY is: %.2f\n",var.salary);
    printf("\n");
}

float Highest_salary_among_all_Employees(struct Employee salary[],int n){
    float Salary=salary[0].salary;
    int i;

    for(i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(salary[i].salary>salary[j].salary){
                if(Salary>=salary[i].salary){
                    break;
                }
                else{
                    Salary = salary[i].salary;
                }
            }
            else{
                if(Salary>=salary[j].salary){
                    break;
                }
                else{
                    Salary = salary[j].salary;
                    break;
                }
            }
        }
    }

    return Salary;

}

void sort(struct Employee *p,int n){
    float temp;
    int i;

    for(i=0;i<n;i++){
        for(int I=0,j=1;I<n-1;I++,j++){
            if(p[I].salary > p[j].salary){
                temp = p[I].salary;
                p[I].salary = p[j].salary;
                p[j].salary = temp;
            }
        }
    }

}

void Sort_by_names_of_employees(struct Employee *p,int n){
    int i;
    char temp[25];

    //R,F,Am,Ar,D
    for(i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            for(int k=0;k<25;k++){
                if(p[i].name[k] > p[j].name[k]){//R>F || F>A || A>A(No),m>r(No) || A>D(No) 
                    strcpy(temp,p[i].name);//temp=R,temp=F
                    strcpy(p[i].name,p[j].name);//p[0].name=F,p[0].name=Am
                    strcpy(p[j].name,temp);//p[1].name=R,p[1].name=F 
                    break;//F,R,Am,Ar,D || Am,R,F,Ar,D || Am,R,F,Ar,D || Am,R,F,Ar,D
                }
                else if(p[i].name[k] < p[j].name[k]){
                    break;
                }
            }
        }
    }

}

void Time_period_between_two_intervals(struct Time a,struct Time b){
    struct Time c;

    if(a.second > b.second){//a=start , b=end
        b.second = b.second+60;//60 seconds(1 minute borrowed)
        b.minute--;
        c.second = b.second - a.second;
    }
    else{
        c.second = b.second - a.second;
    }

    if(a.minute > b.minute){
        b.minute = b.minute+60;
        b.hour--;
        c.minute = b.minute - a.minute;
    }
    else{
        c.minute = b.minute - a.minute;
    }

    if(a.hour > b.hour){
        c.hour = -b.hour + a.hour;
    }
    else{
        c.hour = b.hour - a.hour;
    }

    printf("Time Period is: %d:%d:%d",c.hour,c.minute,c.second);

}

struct Time input_1(){
    struct Time a;
    printf("Enter the hours: ");
    scanf("%d",&a.hour);
    printf("Enter the minutes: ");
    scanf("%d",&a.minute);
    printf("Enter the seconds: ");
    scanf("%d",&a.second);
    printf("\n");

    return a;
}

struct Student input_2(){
    struct Student a;
    printf("Enter the name: ");
    fflush(stdin);
    fgets(a.name,25,stdin);
    a.name[strlen(a.name)-1]='\0';
    printf("Enter the student id: ");
    fflush(stdin);
    fgets(a.student_id,25,stdin);
    a.student_id[strlen(a.student_id)-1]='\0';
    printf("Enter the roll number: ");
    scanf("%d",&a.roll_no);
    printf("Enter the course: ");
    fflush(stdin);
    fgets(a.course,25,stdin);
    a.course[strlen(a.course)-1]='\0';
    printf("Enter the section of the student: ");
    scanf("%c",&a.section);
    printf("\n");

    return a;
}

void output_student_details(struct Student a){
    printf("The name of the student is: %s\n",a.name);
    printf("The student id is: %s\n",a.student_id);
    printf("The student roll number is: %d\n",a.roll_no);
    printf("The student course is: %s\n",a.course);
    printf("The student section is: %c\n",a.section);
    printf("\n");
}

struct Student_Percentage_counter input_3(){
    struct Student_Percentage_counter a;

    printf("Enter the name of the student: ");
    fflush(stdin);
    fgets(a.name,25,stdin);
    a.name[strlen(a.name)-1]='\0';
    printf("Enter the roll number: ");
    scanf("%d",&a.roll_no);
    printf("Enter the chemistry marks: ");
    scanf("%f",&a.chem_marks);
    printf("Enter the physics marks: ");
    scanf("%f",&a.phy_marks);
    printf("Enter the mathematics marks: ");
    scanf("%f",&a.maths_marks);
    printf("\n");

    return a;

}

void percentage_finder(struct Student_Percentage_counter student){
    float result,total;

    total = student.chem_marks+student.phy_marks+student.maths_marks;
    printf("The result is: %.2f\n",total);
    result = (total/300.0)*100.0;

    printf("%.2f%\n",result);
}