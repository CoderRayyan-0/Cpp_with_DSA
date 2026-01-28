#include<iostream>
using namespace std;

int main(){
    
    int arr[10],sum=0;

    for(int i=0;i<10;i++){
        if(i==0){
            cout<<"Enter the "<<i+1<<"st"<<" number: ";
            cin>>arr[i];
        }
        else if(i==1){
            cout<<"Enter the "<<i+1<<"nd"<<" number: ";
            cin>>arr[i];
        }
        else if(i==2){
            cout<<"Enter the "<<i+1<<"rd"<<" number: ";
            cin>>arr[i];
        }
        else{
            cout<<"Enter the "<<i+1<<"th"<<" number: ";
            cin>>arr[i];
        }
    }

    for(int i=0;i<10;i++){
        sum = sum + arr[i];
    }

    cout<<"The sum of all given numbers is: "<<sum;

    return 0;
}