#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;

void write(const char file_name[]){

    ofstream fout;
    fout.open(file_name,ios::out);
    fout<<"Hi! Myself Rayyan Khan.";
    fout.close();
}

void read(const char file_name[]){

    char ch;
    ifstream fin;
    fin.open(file_name,ios::in);

    if(!fin)
        cout<<"File not found.";
    else{

        ch = fin.get();
        while(!fin.eof()){
            cout<<ch;
            ch = fin.get();
        }
    }
    fin.close();
}

void copy(const char file_name_1[]){

    char ch[1000];
    ifstream fin;
    fin.open(file_name_1,ios::in);

    if(!fin)
        cout<<"File not found.";
    else{
        for(int i=0;i<fin.eof();i++){
            ch[i] = fin.get();
            cout<<ch[i];
        }
    }
    fin.close();
    
}

int main(){

    //read("File_1.txt");
    //write("File_1.txt");
    //read("File_2.txt");
    copy("File_1.txt");

    return 0;
}