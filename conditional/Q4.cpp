// multiple condition using && and ||.
//take positive int i/p and tell if it is a three- digit num or not
# include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the num:";
    cin>>a;
    if(a>=100 && a<=999){ //logical and (&&) operator
        cout<<"its a three digit num";
    
    }
    else{
        cout<<"its not a three digit num:";
    }
}
