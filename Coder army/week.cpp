#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the digit:"<<endl;
    cin>> n;
    if(n==1){
        cout<<"Monday"<<endl;
    }
    else if(n==2){
        cout<<"Tuesday"<<endl;
    }
    else if(n==3){
        cout<<"Wednesday"<<endl;
    }
    else if(n==4){
        cout<<"Thrusday";
    }
    else if(n==5){
        cout<<"Friday"<<endl;
    }
    else if(n==6){
        cout<<"Seturday"<<endl;
    }
    else if(n==7){
        cout<<"Sunday"<<endl;
    }
    else{
        cout<<"enter valid day"<<endl;
    }
    return 0;
}