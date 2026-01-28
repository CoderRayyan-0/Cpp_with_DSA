#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>

int length_of_string(char str[]);
int sorting(int b[],int n);
void Occurrence_of_given_character_in_given_string(char str[]);
int Vowel_counter_in_string(char str[]);
int find_spaces_in_given_string(char str[]);
void Uppercase_letters(char str[]);
void Lowercase_letters(char str[]);
void Reverse_string(char str[]);
void Character_counter(char str[]);
void Copy_string_elements(char str[]);
int First_occurrence_of_given_character(char str[],char);
int finding_character_in_given_string(char str[],char,int,int);
void swap_characters_of_given_string(char str[],int,int);
void Alphanumeric_string(char str[]);
int Palindrome(char str[]);
void trim(char str[]);
void count_words_in_given_string(char str[]);
void Reverse_a_string_by_words(char str[]);
void Insensitive_comparison(char str[]);
void Frequency_of_every_character_of_given_string(char str[]);
void Find_a_word_in_a_given_string(char str[]);
void Making_first_word_of_string_capital(char str[]);
void Making_acronym_name(char str[]);
void concatenate_two_strings(char str1[],char str2[]);
void Store_multiple_strings(int n);
void Vowel_checking_in_2D_array(int n,int N[]);
void Cities_sorting_by_names(int n,int N1[]);
void Each_word_a_string(char str[]);
void Duplicate_names_removal_from_list(int n,int N[]);
void Words_ending_with_letter_s_in_a_string(char str[]);
char Most_repeated_character(int n);
void Check_whether_a_pair_strings_is_an_anagram_or_not();
void Words_starting_from_letter_a(char str[]);
void Storing_the_email_addresses_ending_with_gmail(int n);

int main(){
//Q1
/*
    int i,lenght;
    char str[20]="BAHERI";
    
    lenght = length_of_string(str);
    printf("The lenght of string is:%d",lenght);
*/
//(Extra Work!)
/*
    int i,j,a[10],n=5;
    char str[20]="RAYYAN";

    for(i=0;i<=n;i++){
        printf("Enter a number: ");
        scanf("%d",&a[i]);
    }

    str[i] = sorting(str,n);

    printf("Sorted Array: ");
    for(i=0;i<=n;i++)
        printf(" %d",str[i]);
*/
//Q2
/*
    char str[20]="RAYYAN";

    Occurrence_of_given_character_in_given_string(str);
*/
//Q3
/*
    int count;
    char str[20]="RAYYAN";

    count = Vowel_counter_in_string(str);
    printf("There are %d vowels present in the given string.",count);
*/
//Q4
/*
    char str[1000]="HOW ARE YOU ? ";
    int counter=0;

    counter = find_spaces_in_given_string(str);
    printf("There are %d spaces present in the given string.",counter);
*/
//Q5
/*
    char str[1000]="rayyan khan";

    Uppercase_letters(str);
*/
//Q6,Q7
/*
    char str[1000]="RAYYAN KHAN";

    Lowercase_letters(str);
    Reverse_string(str);
*/
//Q8
/*
    int occurrence;
    char str[1000]="Hi! Rayyan how are you?";
    char Occurrence;
    char Copy[100];

    printf("Write the character you want to search in the given string: ");
    scanf("%c",&Occurrence);

    //Character_counter(str);
    //Copy_string_elements(str);
    occurrence = First_occurrence_of_given_character(str,Occurrence);

    if(occurrence==-1){
        printf("The Given %c Character is not present in the string.",Occurrence);
    }
    else{
        printf("The %c character first occur in the given string at position: ",Occurrence);
        printf("%d.",occurrence);
    }
*/
//Q13
/*
    int n,m,search;
    char str[100]="Hello";
    char temp;

    printf("Write the character you want to search: ");
    scanf("%c",&temp);
    printf("Write the inclusive index: ");
    scanf("%d",&n);
    printf("Write the exclusive index: ");
    scanf("%d",&m);

    search = finding_character_in_given_string(str,temp,n,m);

    if(search==-1){
        printf("The %c character is not present in the given indices.");
    }
    else{
        printf("Yes! the character is present.\n");
        printf("The position of %c character is: %d.",temp,search);
    }
*/
//Q14
/*
    int n,m;
    char str[100];

    printf("Enter the string here: ");
    fgets(str,100,stdin);

    printf("Write the index value of first character you want swap: ");
    scanf("%d",&n);
    printf("Write the index value of second character you want swap: ");
    scanf("%d",&m);

    swap_characters_of_given_string(str,n,m);
*/
//Q15
/*
    int palindrome;
    char str[100];

    printf("Enter the string here: ");
    fgets(str,100,stdin);

    //Alphanumeric_string(str);
    palindrome = Palindrome(str);

    if(palindrome==-1){
        printf("The given string is not a palindrome.");
    }
    else{
        printf("The given string is palindrome.");
    }
*/
//Q16

    // int count;
    // char str1[]="Hi! ";
    // char str2[]="Rayyan Khan.";

    //printf("Enter the String here: ");
    //fgets(str,100,stdin);
    //concatenate_two_strings(str1,str2);
    //Making_acronym_name(str);
    //Making_first_word_of_string_capital(str);
    //Find_a_word_in_a_given_string(str);
    //Frequency_of_every_character_of_given_string(str);
    //Insensitive_comparison(str);
    //trim(str);
    //Reverse_a_string_by_words(str);
    //count_words_in_given_string(str);
    //printf("The String has %d words.",count);

//Q25
/*
    int n,N[100];
    printf("Enter how many names you want to store in 2D char array: ");
    scanf("%d",&n);
    getchar();
*/
    //Duplicate_names_removal_from_list(n,N);
    //Cities_sorting_by_names(n,N);
    //Vowel_checking_in_2D_array(n,N);
    //Store_multiple_strings(n);

//Q29
/*
    char str[]="How are you?";

    Each_word_a_string(str);
*/

/*
    char str[1000];

    printf("Enter the String: ");
    fgets(str,1000,stdin);
    printf("The String is: %s",str);

    Words_ending_with_letter_s_in_a_string(str);
*/
//Q30

    int n,N[100];
    char repeated;
    printf("Enter how many Email's you want to store in 2D char array: ");
    scanf("%d",&n);
    getchar();

    Storing_the_email_addresses_ending_with_gmail(n);

    /*
    repeated = Most_repeated_character(n);

    printf("The most reapeated character in the List of strings is:%c",repeated);
    */

    return 0;

//Q31

    //Check_whether_a_pair_strings_is_an_anagram_or_not();
/*
    char str[100];

    printf("Enter the string: ");
    fgets(str,100,stdin);

    Words_starting_from_letter_a(str);

    return 0;
*/
}

int length_of_string(char str[]){
    int count=0,i;

    for(i=0;str[i];i++)
        count++;

    return count;

}

void Occurrence_of_given_character_in_given_string(char str[]){
    int i,count=0,n;
    char temp;

    printf("Enter the character whose occurrence you want to check: ");
    scanf("%c",&temp);

    n = length_of_string(str);

    for(i=0;i<=n-1;i++){
        if(temp==str[i]){
            count++;
        }
    }

    if(count!=0 && count>1)
        printf("%c has occurred %d times.",temp,count);
    else if(count!=0 && count==1)
        printf("%c has occurred %d time.",temp,count);
    else
        printf("%c character is not present in the given string.",temp);

}

int sorting(int b[],int n){
    int i,j,I,temp;

    printf("%d\n",n);
    //12,12,13,11,10
    //12,12,11,10,13(After 1st Iteration of i.)
    for(i=0;i<n;i++){
        for(I=0,j=1;I<n-1,j<n;I++,j++){//0<=3,1<=4,i=1,j=2 || 1<=3,2<=4,i=2,j=3 || 2<=3,3<=4,i=3,j=4
            if(b[I]>=b[j]){//12>=12,12>=13(No),13>=11,13>=10
                temp=b[I];//temp=12,temp=13,temp=13
                b[I]=b[j];//b[i]=12,b[i]=11,b[i]=10
                b[j]=temp;//b[j]=12,b[j]=13,b[j]=13
            }
        }
    }

    // printf("The sorted array: ");
    // for(i=0;i<n;i++){
    //     printf("%d",b[i]);
    //     printf("\n");
    // }

    return b[i];
}

int Vowel_counter_in_string(char str[]){
    int i,j,n,count=0;
    char vowel[20]="aeiouAEIOU";

    n = length_of_string(str);

    for(i=0;i<n;i++){//0<6
        for(j=0;j<10;j++){//i=0,j=0,0<6 || i=0,j=1,
            if(str[i]==vowel[j])//R==a
                count++;
        }
    }

    return count;
}

int find_spaces_in_given_string(char str[]){
    int i,n,count=0;
    char space = ' ';

    n = length_of_string(str);//n=7

    for(i=0;i<n;i++){
        if(space == str[i])
            count++;
    }

    return count;
}

void Uppercase_letters(char str[]){
    int i,j,n;
    char uppercase[25]="ABCDEFGHIJKLMNOPQRTSWXYZ";
    char lowercase[25]="abcdefghijklmnopqrtswxyz";
    char space = ' ';

    n = length_of_string(str);

    for(i=0;i<n;i++){
        for(j=0;j<23;j++){
            if(str[i]==lowercase[j]){
                printf("%c",uppercase[j]);
            }
            else if(str[i]==space){
                printf("%c",str[i]);
                break;
            }
            else if(str[i]>='!' && str[i]<='/' || str[i]>=':' && str[i]<='@' || str[i]>='[' && str[i]<='`' || str[i]>='{' && str[i]<='~' || str[i]>='0' && str[i]<='9'){
                printf("%c",str[i]);
                break;
            }
        }
    }
}

void Lowercase_letters(char str[]){
    int i,j,n;
    char lowercase[25]="abcdefghijklmnopqrtswxyz";
    char uppercase[25]="ABCDEFGHIJKLMNOPQRTSWXYZ";
    char space=' ';

    n = length_of_string(str);

    for(i=0;i<n;i++){
        for(j=0;j<23;j++){
            if(str[i]==uppercase[j]){
                printf("%c",lowercase[j]);
            }
            else if(str[i]==space){
                printf("%c",space);
                break;
            }
            else if(str[i]>='!' && str[i]<='/' || str[i]>=':' && str[i]<='@' || str[i]>='[' && str[i]<='`' || str[i]>='{' && str[i]<='~' || str[i]>='0' && str[i]<='9'){
                printf("%c",str[i]);
                break;
            }
        }
    }
}

void Reverse_string(char str[]){
    int i,n;

    n = length_of_string(str);

    str[n-1]='\0';

    for(i=n-1;i>=0;i--){
        printf("%c",str[i]);
    }

}

void Character_counter(char str[]){
    int i,j,digit=0,special_char=0,alphabets=0,n; 

    n = length_of_string(str);

    for(i=0;i<n;i++){
        for(j=0;j<126;j++){
            if(str[i]>='0' && str[i]<='9'){
                digit++;
                break;
            }
            else if(str[i]>=' ' && str[i]<='/' || str[i]>=':' && str[i]<='@' || str[i]>='[' && str[i]<='`' || str[i]>='{' && str[i]<='~'){
                special_char++;
                break;
            }
            else if(str[i]>='A' && str[i]<='Z' || str[i]>='a' && str[i]<='z'){
                alphabets++;
                break;
            }
        }
    }

    printf("There are %d digits present in the given string.\n",digit);
    printf("There are %d special characters present in the given string.\n",special_char);
    printf("There are %d alphabets present in the given string.\n",alphabets);

}

void Copy_string_elements(char str[]){
    char STR[100],i,n;

    n = length_of_string(str);

    for(i=0;i<n;i++){
        STR[i]=str[i];
    }

    // return STR[i];
    printf("The new string is: ");
    printf("%s",STR);
}

int First_occurrence_of_given_character(char str[],char occurrence){
    int i,n,temp;
    //char occurrence='R';

    n = length_of_string(str);

    //printf("The %c character first occur in the given string at position: ",occurrence);
    for(i=0;i<n;i++){
        if(occurrence==str[i]){
            //printf("%d.",i);
            return i;
            //temp=0;
            //break;
        }
    }

    return -1;

}

int finding_character_in_given_string(char str[],char temp,int n,int m){
    int i;

    for(i=n;i<m;i++){
        if(str[i]==temp){
            //printf("%c is present in the string of given indices.",str[i]);
            return i;
        }
    }

    return -1;

}

void swap_characters_of_given_string(char str[],int i,int j){
    int n;
    char temp;

    printf("String before swapping: ");
    printf("%s",str);

    temp = str[i];
    str[i] = str[j];
    str[j] = temp;

    n = length_of_string(str);

    printf("String after swapping: ");
    printf("%s",str);
     
}

void Alphanumeric_string(char str[]){
    int i,j,n;

    n = length_of_string(str);

    for(i=0;i<n;i++){
        if(str[i]>='0' && str[i]<='9'){
            if(str[i+1]>='A' && str[i+1]<='Z' || str[i+1]>='a' && str[i+1]<='z'){
                printf("The given string is a Alphanumeric string.");
                break;
            }
        }
        else if(str[i]>='A' && str[i]<='Z'){
            if(str[i+1]>='0' && str[i+1]<='9'){
                printf("The given string is a Alphanumeric string.");
                break;
            }
            else{
                continue;
            }
        }
        else if(str[i]>='a' && str[i]<='z'){
            if(str[i+1]>='0' && str[i+1]<='9'){
                printf("The given string is a Alphanumeric string.");
                break;
            }
            else{
                continue;
            }
        }
    }
    
}

int Palindrome(char str[]){
    int i,j,n,N;

    n = length_of_string(str);//n=6(5 string input characters and 1 given null character.)
    n--;//n=5

    N=(n/2);//N=2

    for(i=0,j=n-1;i<N,j>N;i++,j--){//i=0,j=4;0<2,4>2;i=1,j=3 || i=1,j=3;1<2,3>2;i=2,j=2 || i=2,j=2;2<2(No),2>2(No);
        if(str[i]==str[j]){//n==n,i==i
            continue;//1,1
        }
        else{
            return -1;
        }
    }

    return 0;
}

void trim(char str[]){
    int i,j=0,n;
    char Temp[100];

    n = length_of_string(str);//n=8
    //n--;//n=7
    printf("%d\n",n);

    for(i=0;i<n;i++){//i=0,0<7,i=1 || i=1,1<7,i=2 || i=2,2<7,i=3 || i=3,3<7,i=4 || i=4,4<7,i=5 || i=5,5<7,i=6 || i=6,6<7,i=7 || i=7,7<7(No)
        if(str[i]==' ' && (str[i+1]==' ' || str[i+1]!=' ') && str[i-1]!=' ' && i>0 && i<n-1){
            Temp[j] = str[i];
            j++;
        }
        else if(str[i]!=' '){//' '!=' ' || H!=' ' || e!=' ' || l!=' ' || l!=' ' || o!=' ' || ' '!=' '
            Temp[j] = str[i];//Temp[0,1,2,3,4] = Hello
            j++;
        }
    }

    Temp[j] = '\0';

    printf("The new trimed string is: ");
    printf("%s\n",Temp);

    n = strlen(Temp);
    printf("%d",n);

}

void count_words_in_given_string(char str[]){
    int i,j=0,n,count=0;

    n = strlen(str);

    for(i=j;i<n;i++){//i=0,0<11 || i=4,4<11 || i=8,8<11 || i=13,13<11(No)
        j++;//j=1,j=5,j=9
        while(str[i]!=' '){//H!=' ' || o!=' ' || w!=' ' || ' '!=' '(No)
            //a!=' ' || r!=' ' || e!=' ' || ' '!=' '(No)
            //y!=' ' || o!=' ' || u!=' ' || '!' !=' ' || ' '!=' '(No)
            j++;//j=2,j=3,j=4;j=6,j=7,j=8;j=10,j=11,j=12,j=13
            i=j-1;//i=1,2,3
        }

        count++;//count=1,2,3
        
    }

    printf("The given string has %d words.",count);
}

void Reverse_a_string_by_words(char str[]){
    char Temp[100];
    int i,j,n;

    n = length_of_string(str); 
    
    for(i=n-1,j=0;i>=0,j<n;i--,j++){
        Temp[j] = str[i];

        //printf("%c",Temp[j]);

        if(str[i]==' '){
            Reverse_string(Temp);
        }
    }
    
    printf("\n");

    Temp[j+1]='\0';

}

void Insensitive_comparison(char str[]){
    char Temp[100],STR1[50],STR2[50];
    char Uppercase[70] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ !#$%&'()*+,-./\0123456789:;<=>?@[]^_`{|}~";
    char Lowercase[70] = "abcdefghijklmnopqrstuvwxyz !#$%&'()*+,-./\0123456789:;<=>?@[]^_`{|}~";
    int i,j,J,n,n1,count=0;

    printf("Enter the Second String: ");
    fgets(Temp,100,stdin);

    n = length_of_string(str);
    n1 = length_of_string(Temp);

    for(i=0;i<n;i++){

        STR1[i] = str[i];

        for(J=0;J<70;J++){
            if(str[i]==Lowercase[J] || str[i]==Uppercase[J]){
                str[i] = Lowercase[J];
                //printf("%c",str[i]);
            }
        }
    }

    //printf("\n");

    STR1[i] = '\0';

    for(J=0;J<n1;J++){

        STR2[J] = Temp[J];

        for(i=0;i<70;i++){
            if(Temp[J]==Lowercase[i] || Temp[J]==Uppercase[i]){
                Temp[J] = Lowercase[i];
                //printf("%c",Temp[J]);
            }
        }
    }

    STR2[J] = '\0';

    for(i=0,J=0;i<n,J<n1;i++,J++){
        for(j=0;j<70;j++){
            if(str[i]==Lowercase[j] || Temp[J]==Lowercase[j]){

                if(str[i] == Temp[J]){
                    count++; //count can also be written aur print bhi esse ho sakta hai sirf count aur Coount ka istemaal karo
                }
            }
        }
    }

    if(n==count){
        printf("The Insensitive comparison of both %s and %s string is possible.",STR1,STR2);
    }
    else{
        printf("Insensitive comparison of both %s and %s strings is not possible.",STR1,STR2);            
    }

}

void Frequency_of_every_character_of_given_string(char str[]){
    int Temp[100],n,i,j;
    char Copy[100];

    n = length_of_string(str);

    printf("The Copy string is: ");
    for(j=0;j<n;j++){ 
        Copy[j] = str[j];
        printf("%c",Copy[j]); 
    }

    printf("\n");

    printf("The ASCII values of given characters are: ");
    for(i=0;i<n;i++){
        Temp[i]=(int)str[i];
        // printf("%d",Temp[i]);
        // printf("\n");
        // if(str[j]>='a' && str[j]<='b' || str[j]>='A' && str[j]<='Z' || str[j]>='!' && str[j]<='/' || str[j]>=':' && str[j]<='@' || str[j]>='[' && str[j]<='`' || str[j]>='{' && str[j]<='~' || str[j]>='0' && str[j]<='9' || str[j]==' '
    }

    Temp[i] = sorting(Temp,n);

    printf("The sorted array is: ");
    for(i=0;i<n;i++){
        // printf("%d",Temp[i]);
        // printf("\n");
    }

    for(i=0;i<n;i++){
        str[i]=(char)Temp[i];
        //printf("%c",str[i]);
    }

    printf("The frequnecy of each element of this: %s string is.",Copy);

    printf("\n");

    i=0;
    while(i<n){
        int count=1;
        j=i+1;

        while(j<=n && str[i]==str[j]){
            count++;
            j++;
        }
        printf("The %c character frequnecy is: %d\n",str[i],count);

        if(j==n){
            break;
        }
        else if(j<=n && str[j]!=str[j+1]){ 
            count=1;
            printf("The %c character frequency is: %d\n",str[j],count);
            j++;
        }

        i=j;
    }

}

void Find_a_word_in_a_given_string(char str[]){
    int i,I,j,n,N,count=0;
    char temp[10],copy[10];

    printf("Enter a word: ");
    fgets(temp,10,stdin);

    temp[strcspn(temp, "\n")] = '\0';

    n = length_of_string(str);
    N = length_of_string(temp);
    printf("%d\n",N);


    for(i=0,I=0;i<n;i++){//0,0,0<19,i=1 || 1,0,1<19,i=2 || 2,0,2<19,i=3 || 3,0,3<19,i=4 || 4,0,4<19,i=5
        //5,0,5<19,i=6 || 6,0,6<19
        while(str[i]==temp[I] && i<n && I<N){//H==h(No),e==h(No),l==h(No),l==h(No),o==h(No),Sp==h(No)
            //h==h && 6<19 && 0<3 || o==o && 7<19 && 1<3 || w==w && 8<19 && 2<3 || sp==N/A(No)
            I++;//I=1,2,3
            i++;//i=7,8,9
            count++;//1,2,3
        }

        if(count==N){//0==3(No),0==3(No),0==3(No),0==3(No),0==3(No),0==3(No),3==3(Yes)
            printf("The %s word is present in the given string.",temp);//print
            break;
        }//kuch else mein bhi likhna h. i-- 
        else if(I>0 && count!=N){
            I=0;
            count=0;
            i--;
        }
    }
}

void Making_first_word_of_string_capital(char str[]){
    int i,j,n;
    char uppercase[26]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lowercase[26]="abcdefghijklmnopqrstuvwxyz";

    n = length_of_string(str);

    for(i=0;i<n;i++){
        for(j=0;j<26;j++){
            if(str[i]==lowercase[j] && str[i+1]>='a' && str[i+1]<='z' && str[i-1]==' '){
                str[i]=uppercase[j];
            }
            else if(str[0]!=' ' && str[0]==lowercase[j]){
                str[0]=uppercase[j];
            }
        }
    }

    printf("The new string will be: ");
    printf("%s",str);
}

void Making_acronym_name(char str[]){
    int i,I,j,n,N,N1;
    char uppercase[26]="ABCDEFGHIJKLMNOPQRTSUVWXYZ";
    char lowercase[26]="abcdefghijklmnopqrstuvwxyz";
    char Temp[10],temp[25],space=' ';

    n = length_of_string(str);
    

    for(i=0,I=0;i<n;i++){
        for(j=0;j<26;j++){
            if(str[i]==uppercase[j] && str[i+1]>='a' && str[i+1]<='z'){
                Temp[I]=uppercase[j];
                Temp[I+1]=space;
                I+=2;
            }
        }
    }

    Temp[I]='\0';

    N = length_of_string(Temp);
    printf("%d\n",N);
    
    for(i=0;i<N-2;i++){
        printf("%c",Temp[i]);
    }

    for(i=n-1,j=0;i>=0 && j<26;i--){
        if(str[i]==' ' && str[i-1]>='a' && str[i-1]<='z'){
            break;
        }
        else{
            temp[j]=str[i];
            //printf("%c",temp[j]);
            j++;
        }
    }

    temp[j]='\0';

    N1 = length_of_string(temp);
    //printf("%d",N1);

    for(i=N1-1;i>=0;i--){
        printf("%c",temp[i]);
    }

}

void concatenate_two_strings(char str1[],char str2[]){
    int i,j,n,N;
    char Temp[100];

    n = length_of_string(str1);
    N = length_of_string(str2);

    for(i=0;i<=n;i++){
        if(i==n){
            for(j=0;j<N;j++){
                Temp[i]=str2[j];
                i++;
            }
        }
        else{
            Temp[i]=str1[i];
        }
    }

    Temp[i-1]='\0';

    printf("The New string is: %s",Temp);

}

void Store_multiple_strings(int n){
    int i,j;
    char str[n][1000];

    for(i=0;i<n;i++){
        if(i==0){
            printf("Enter your %dst string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==1){
            printf("Enter your %dnd string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==2){
            printf("Enter your %drd string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else{
            printf("Enter your %dth string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }

    }

    printf("\n");

    for(i=0;i<n;i++){
        printf("The %d string is: %s",i+1,str[i]);
        printf("\n");
    }

}

void Vowel_checking_in_2D_array(int n,int N1[]){
    int i,j,k,count=0,N;
    char str[n][1000];
    char Vowel[]="aeiouAEIOU";

    N = length_of_string(Vowel);
    printf("%d\n",N);

    for(i=0;i<n;i++){
        if(i==0){
            printf("Enter the value in %dst string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==1){
            printf("Enter the value in %dnd string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==2){
            printf("Enter the value in %dnd string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==3){
            printf("Enter the value in %drd string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else{
            printf("Enter the value in %dth string: ",i+1);
            fgets(str[i],1000,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
    }

    for(i=0;i<n;i++){
        N1[i]=length_of_string(str[i]);
        printf("%d=%d\n",i+1,N1[i]);
    }

    for(i=0;i<n;i++){
        for(j=0;j<N1[i];j++){
            //printf("%c",str[i][j]);
            for(k=0;k<N;k++){
                if(str[i][j]==Vowel[k]){
                    //printf("%c",str[i][j]);
                    count++;
                    break;
                }
            }
        }
        printf("There are %d vowels present in %d string.",count,i+1);
        count=0;
        printf("\n");
    }

}

void Cities_sorting_by_names(int n,int N1[]){
    int i,j,I,J;
    char Temp[n][25],City[n][25],temp[n][25];

    for(i=0;i<n;i++){
        if(i==0){
            printf("Enter the %dst city name: ",i+1);
            fgets(City[i],25,stdin);
            City[i][strcspn(City[i], "\n")] = '\0';
        }
        else if(i==1){
            printf("Enter the %dnd city name: ",i+1);
            fgets(City[i],25,stdin);
            City[i][strcspn(City[i], "\n")] = '\0';
        }
        else if(i==2){
            printf("Enter the %drd city name: ",i+1);
            fgets(City[i],25,stdin);
            City[i][strcspn(City[i], "\n")] = '\0';
        }
        else{
            printf("Enter the %dth city name: ",i+1);
            fgets(City[i],25,stdin);
            City[i][strcspn(City[i], "\n")] = '\0';
        }
    }

    for(i=0;i<n;i++){
        N1[i]=length_of_string(City[i]);
        //printf("%d\n",N1[i]);
    }

    //Baheri,Aligarh,Agra

    for(i=0;i<n-1;i++){//0<2
        for(I=i+1;I<n;I++){//1<3
            for(j=0,J=0;J<N1[i] && J<N1[I];j++,J++){//N1[i]=6 N1[I]=7, 0<6 && 0<7,
                if(City[i][j]==City[I][J])//B==A(No)
                    continue;
                else if(City[i][j]<City[I][J]){//B<A(No)       
                    break;                    
                }
                else{//B>A
                    for(J=0,j=0;J<25;j++,J++){//J=0,j=0;0<25;J=1,j=1 || 1<25,J=2,j=2 || 2<25,J=3,j=3 || 3<25,J=4,j=4
                        //4<25,J=5,j=5 || 5<25,J=6,j=6 || 6<25,J=7,j=7 || 7<25
                        Temp[i][j]=City[i][j];//Temp[0][0]=B,a,h,e,r,i,\0...Garbage upto 24

                        City[i][j]=City[I][J];//City[0][0]=A,l,i,g,a,r,h,\0
                        
                        City[I][J]=Temp[i][j];//City[1][0]=B,a,h,e,r,i,\0                
                    }
                    break;    
                }  
            }
        }
    }

    // for(i=0;i<n;i++){
    //     N1[i]=length_of_string(City[i]);
    //     printf("%d\n",N1[i]);
    // }

    for(i=0;i<n;i++){    
        printf("%s",City[i]);      
        printf("\n");
    }

}

void Each_word_a_string(char str[]){
    int i,I=0,I3,k=0,j,n;
    char Word[100][1000];

    n = length_of_string(str);
    printf("%d\n",n);

    for(i=0;i<n;i++){    
        if(str[i]>='A' && str[i]<='Z' || str[i]>='a' && str[i]<='z'){    
            for(i,I3=k,j=0;str[i]!=' ';i++,j++){
                    Word[I3][j] = str[i];                    
            }
            k++;
        }
    }

    printf("K=%d\n",k);

    for(i=0;i<k;i++){
        printf("%s",Word[i]);
        printf("\n");
    }
}

void Duplicate_names_removal_from_list(int n,int N[]){
    int i,j,I,I1=0,I2,count=0,Count=0,COUNT=0;
    char Name[n][30];
    char Temp[n][30];
    int temp;

    for(i=0;i<n;i++){
        if(i==0){
            printf("Enter the %dst name: ",i+1);
            fgets(Name[i],30,stdin);
            Name[i][strcspn(Name[i], "\n")] = '\0';
        }
        else if(i==1){
            printf("Enter the %dnd name: ",i+1);
            fgets(Name[i],30,stdin);
            Name[i][strcspn(Name[i], "\n")] = '\0';
        }
        else if(i==2){
            printf("Enter the %drd name: ",i+1);
            fgets(Name[i],30,stdin);
            Name[i][strcspn(Name[i], "\n")] = '\0';
        }
        else{
            printf("Enter the %dth name: ",i+1);
            fgets(Name[i],30,stdin);
            Name[i][strcspn(Name[i], "\n")] = '\0';
        }
    }

    for(i=0;i<n;i++){
        N[i] = length_of_string(Name[i]);
        // printf("%d",N[i]);
        // printf("\n");
    }

    /*
    for(i=0;i<n;i++){
        for(j=0;j<N[i];j++){
            temp[i][j] = (int)Name[i][j];
            //printf("%d\n",temp[i][j]);
        }
        //printf("\n");
    }

    for(i=0;i<n;i++)
        sorting(temp[i],N[i]);

    //normally sorting karo real nhi aur i mein bhi badlav karo jisse loop ko aage badane mein help ho!
    
    for(i=0;i<n;i++){
        for(j=0;j<N[i];j++){
            printf("%d",temp[i][j]);
        }
        printf("\n");
    }
    */

    //Rayyan Atul Rayyan Hashim Rayyan

    for(i=0;i<n-1;i=I1+1){//0<4,3<4,5<4(No)
        for(I=i+1;I<n;I++){//1<5,2<5,3<5,4<5,5<5(No) || 4<5,5<5(No)
            for(j=0;j<30;j++){//0<30 || 0<30...5<30 || 0<30 || 0<30...5<30 
                //0<30
                if(Name[i][j]!=Name[I][j]){//R!=A,R!=R(No)...n!=n(No) || R!=H || R!=R
                    break;
                }
                else if(i==0 && I==1){
                    if(Name[i][j]==Name[I][j]){
                        Count++;
                        printf("Count=%d",Count);
                        if(Count==N[i]){
                            I1 = 1;
                            break;
                        }
                    }
                }
                else if(i==n-2 && I==n-1){
                    if(Name[i][j]==Name[I][j]){
                        COUNT++;
                        if(COUNT==N[i]){
                            for(int j=0;j<30;j++){
                                Name[I][j] = Name[i][j];
                            }
                            I1 = i;
                            break;
                        }
                    }
                }
                else if(Name[i][j]==Name[I][j]){//R==R...n==n || R==R...n==n
                    count++;//count=1...6 || 1...6
                    if(count==N[i]){//6==6 || 6==6
                        count=0;
                        for(int j=0;j<30;j++){//0<30,1<30,2<30,3<30,4<30,5<30
                            if(Name[I][j]==Name[i+1][j]){//R==A(No) || R==R,a==a,y==y,y==y,a==a,n==n
                                count++;//count=1,2,3,4,5,6
                                if(count==N[I]){//1==6,...6==6
                                    for(int j=0;j<30;j++){//0<30
                                        temp = Name[i+2][j];//temp=Atul
                                        Name[i+2][j] = Name[I][j];//Name[2][j]=Rayyan
                                        Name[I][j] = temp;//Name[4][j]=Atul
                                    }

                                    I1 = I;//I1=2//i+2
                                    break;
                                }
                            }
                            else{//(Yes)
                                for(int j=0;j<30;j++){//0<30
                                    temp = Name[i+1][j];//temp=Atul
                                    Name[i+1][j] = Name[I][j];//Name[1][j]=Rayyan
                                    Name[I][j] = temp;//Name[2][j]=Atul
                                }

                                I1 = i+1;//I1=1
                                break;
                            }
                        }
                        break;
                    }
                }
            }
        }
    }

    count=1;

    for(i=0;i<1;i=I1+1){// I2=0,&& I2<n,I2++
        for(I=i+1;I<n;I++){
            for(j=0;j<30;j++){
                if(i==0){
                    if(Name[i][j]!=Name[I][j]){
                        if(Name[I][j]==Name[I-1][j]){
                            break;
                        }
                        else{
                            count++;
                            printf("c=%d",count);
                            break;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
        }
    }

    I1 = 0;

    for(int i=0,k=0;i<n-1,k<count;i=I1+1,k++){
        for(int I=i+1;I<n;I++){
            for(int j=0;j<30;j++){
                if(Name[i][j]==Name[I][j]){
                    for(int j=0;j<30;j++){
                        Temp[k][j] = Name[i][j];
                    }
                    I1 = i+1;// I1=1
                    break;
                }
            }
        }
    }




    int N1 = count;
    //printf("N=%d\n",N1);

    //printf("\n");

    // for(i=0;i<n;i++){
    //     N[i] = length_of_string(Name[i]);
    //     printf("%d\n",N[i]);
    // }

    for(i=0;i<N1;i++){//N[i]
        printf("index=%d %s",i,Temp[i]);
        printf("\n");
    }

}

void Words_ending_with_letter_s_in_a_string(char str[]){
    int i,j,I,I1=0,n,N[100],count=0,Count=0;
    char List[10][1000],Temp[100][1000];
    char temp;

    n = length_of_string(str);
    printf("The size of string is:%d",n);

    for(i=0;i<n;i++){
        if(((str[i-1]>='a' && str[i-1]<='z' || str[i-1]>='A' && str[i-1]<='Z') && str[i]=='s' && str[i+1]==' ') || ((str[i-1]>='a' && str[i-1]<='z' || str[i-1]>='A' && str[i-1]<='Z') && str[i]=='s' && str[i+1]=='.')){
            printf("The value is:%c and its index is:%d\n",str[i],i);
            for(I=I1;I<I1+1;I++){
                for(int k=i,j=0;str[k]!=' ';k--,j++){
                    List[I][j] = str[k];
                    printf("The value of List is:%c\n",List[I][j]);
                    count++;
                }
            }
            printf("The value of count is:%d\n",count);
            j = count;
            List[I][j] = '\0';
            printf("The value of j is:%d\n",j);
            I1++;
            printf("The value of I1=%d\n",I1);
        }
        else if(i==n-2){
            if(str[i]=='s' && str[i-1]>='a' && str[i-1]<='z' || str[i-1]>='A' && str[i-1]<='Z'){
                for(I=I1;I<I1+1;I++){
                    for(int k=i,j=0;str[k]!=' ';k--,j++){
                        List[I][j] = str[k];
                        printf("The value of List is:%c\n",List[I][j]);
                        Count++;
                    }
                }
                printf("The value of count is:%d\n",Count);
                j = Count;
                List[I][j] = '\0';
                printf("The value of j is:%d\n",j);
                I1++;
                printf("The value of I1=%d",I1);
            }
        }
    }

    printf("\n");

    for(int i=0;i<I1;i++){
        N[i] = length_of_string(List[i]);
        printf("The value is: %d\n",N[i]);
    }

    for(int i=0;i<I1;i++){
        for(int j=0,k=N[i]-1;j<N[i],k>=0;j++,k--){
            /*
            temp = List[i][j];//temp=s,t,
            printf("The value of temp is:%c\n",temp);
            List[i][j] = List[i][k];//List[0][0]=C,a
            printf("The value List[i][%d] is:%c\n",List[i][j],j);
            List[i][k] = temp;//List[0][3]=s,t
            printf("The value is List[i][%d] is:%c\n",List[i][k],k);
            */

            Temp[i][j] = List[i][k];

           printf("The value is: %c\n",Temp[i][j]);
        }
        printf("The List is: %s\n",Temp[i]);
    }

}

char Most_repeated_character(int n){
    int i,j,k,I=0,I1=0,sum=0,N[100],N1,Num[50],count[50],big;
    char str[100][1000],Temp[1000],temp[1000],temp1;

    for(i=0;i<n;i++){
        if(i==0){
            printf("Enter the %dst city name: ",i+1);
            fgets(str[i],25,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==1){
            printf("Enter the %dnd city name: ",i+1);
            fgets(str[i],25,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else if(i==2){
            printf("Enter the %drd city name: ",i+1);
            fgets(str[i],25,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else{
            printf("Enter the %dth city name: ",i+1);
            fgets(str[i],25,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
    }

    for(int i=0;i<n;i++){
        N[i] = length_of_string(str[i]);
    }

    for(int i=0;i<n;i++){
        for(int j=0,k=I;j<N[i];j++){
            if(str[i][j]!=' '){
                Temp[k] = str[i][j];
                k++;
                I = k;
            }
        }
    }

    printf("The New generated temp string is:%s\n",Temp);

    N1 = length_of_string(Temp);

    for(j=0;j<N1;j++){
        Num[j] = (int)Temp[j];
        printf("%d\n",Num[j]);
    }

    printf("\n");

    sorting(Num,N1);
    
    for(j=0;j<N1;j++){
        printf("%d\n",Num[j]);
    }

    printf("\n");

    for(int j=0;j<N1;j++){
        Temp[j] = (char)Num[j];
    }

    for(int j=0;j<N1;j++){
        printf("%c\n",Temp[j]);
    }

    printf("\n");

    for(int i=0,I=0;i<N1;i=I1+1,I++){//i=0,i<7,i=2+1(3),i=3,I=1 || i=3,3<7,i=4+1(5)
        I1=i;//I1=0 || I1=3 || I1=5
        count[I]=1;//count[0]=1 || count[1]=1
        sum++;//sum=1 || sum=2
        for(int j=i+1;j<N1;j++){//j=1,1<8,j=2 || j=2,2<8,j=3 || j=3,3<8,j=4 || j=4,4<8,j=5... || j=8,8<8(No)
            //j=4,4<8,j=5
            if(i==N1-3){
                temp[I+1] = Temp[i+2];
            }
            if(Temp[i]==Temp[j]){//A==A,A==A,A==B(No),A==B(No) || B==B,B==C(No)
                count[I]++;//count[0]=2,3 || count[1]=2
                I1++;//I1=1,2 || I1=4
                temp[I] = Temp[i];
            }
            else{
                temp[I] = Temp[i];//temp[0]=A,A...A || temp[1]=B,B...B
                temp[I+1] = Temp[j];
            }
        }
    }

    for(i=0;i<sum;i++){
        printf("The count %d value is: %d\n",i+1,count[i]);
    }

    printf("The value of temp is:%s\n",temp);
    printf("The value of sum is:%d\n",sum);

    for(int i=0;i<sum-1;i++){
        for(int j=i+1;j<sum;j++){
            if(count[i]>count[j]){
                //big = count[i];
                temp1 = temp[i];
            }
            else if(count[i]<count[j]){
                temp1 = temp[j];
            }
            else{
                break;
            }
        }
    }

    return temp1;
}

void Check_whether_a_pair_strings_is_an_anagram_or_not(){
    int i,I,I1=0,j,k,N[100],count=0,n=2;
    char str[2][100];

    for(int i=0;i<n;i++){
        if(i==0){
            printf("Enter the %dst string: ",i+1);
            fgets(str[i],100,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
        else{
            printf("Enter the %dnd string: ",i+1);
            fgets(str[i],100,stdin);
            str[i][strcspn(str[i], "\n")] = '\0';
        }
    }

    for(i=0;i<n;i++)
        //printf("The value of string is:%s\n",str[i]);

    for(int i=0;i<n;i++){
        N[i] = length_of_string(str[i]);
    }

    for(int i=0;i<n;i++){//
        for(int I=i+1;I<n;I++){
            for(k=0,j=0;j<N[i];j++,k=I1){//j=1,2,
                if(str[i][k]==str[I][j]){//c==t,c==a,c==c
                    count++;//1
                    I1++;//1
                    j=-1;//-1
                    //break;
                }
            }
        }
    }

    i=0;

    if(count==N[i] && count==N[i+1]){
        printf("The given pair of strings are anagram.%d",count);
    }
    else{
        printf("The given pair of strings are not anagram. %d",count);
    }

}

void Words_starting_from_letter_a(char str[]){
    int i,j,k,I=0,n,count=0;
    char Words[20][25];

    n = length_of_string(str);

    for(int i=0;i<n;i++){
        if(i==0){
            if(str[i]=='a' && str[i+1]>='a' && str[i+1]<='z'){
                for(int i=0,j=0;str[i]!=' ';i++,j++){
                    Words[I][j] = str[i];
                    count++;
                }
                Words[I][count] = '\0';
                I++;
            }
            else{
                continue;
            }
        }
        else if(str[i]=='a' && str[i+1]>='a' && str[i+1]<='z' && str[i-1]==' '){
            count=0;
            for(int k=i,j=0;str[k]!=' ';k++,j++){
                Words[I][j] = str[k];
                count++;
            }
            Words[I][count] = '\0';
            I++;
        }
    }

    for(int i=0;i<I;i++){
        printf("The value of %d string is: %s\n",i+1,Words[i]);
    }

}

void Storing_the_email_addresses_ending_with_gmail(int n){
    int i,j,k,I1,I=0,count=0,N[n],Count=0;
    char Email_address[n][30],Gmail_address[10][30],temp[10]="gmail.com";

    I1 = length_of_string(temp);
    printf("The size of temp is: %d\n",I1);

    for(int i=0;i<n;i++){
        if(i==0){
            printf("Enter the %dst Email address: ",i+1);
            fgets(Email_address[i],30,stdin);
            Email_address[i][strcspn(Email_address[i], "\n")] = '\0';
        }
        else if(i==1){
            printf("Enter the %dnd Email address: ",i+1);
            fgets(Email_address[i],30,stdin);
            Email_address[i][strcspn(Email_address[i], "\n")] = '\0';
        }
        else if(i==2){
            printf("Enter the %drd Email address: ",i+1);
            fgets(Email_address[i],30,stdin);
            Email_address[i][strcspn(Email_address[i], "\n")] = '\0';
        }
        else{
            printf("Enter the %dth Email address: ",i+1);
            fgets(Email_address[i],30,stdin);
            Email_address[i][strcspn(Email_address[i], "\n")] = '\0';
        }
    }

    for(int i=0;i<n;i++){
        N[i] = length_of_string(Email_address[i]);
        printf("The value of %d string is: %d\n",i+1,N[i]);
    }

    for(int i=0;i<n;i++){
        for(int j=N[i],k=I1;Email_address[i][j]!='@';j--,k--){
            if(Email_address[i][j]==temp[k] && temp[k]!='\0'){
                printf("The value of temp is:%c\n",temp[k]);
                count++;
                if(count==I1){
                    printf("The value of count is:%d\n",count);
                    for(int j=0,k=0;j<N[i];j++,k++){
                        Gmail_address[I][k] = Email_address[i][j];
                        Count++;
                    }
                    Gmail_address[I][Count] = '\0';
                    count=0;
                    I++;
                }
            }
            else{
                //printf("The value of count is: %d",count);
                continue;
            }
        }
    }

    for(i=0;i<I;i++){
        printf("The Gmail address is: %s\n",Gmail_address[i]);
    }

}

//abcdefghijklmnopqrstuvwxyz

