#include<iostream>
using namespace std;
int main(){
    // jyada bit ke data type ko km bit me store krayemge to data lost hoga pr km ko jyada mekra skte h
    int a =12121;
    char c = 'd';
    c = a;
    cout<<c;
          // compiler terminated kyuki int bda h char se to data loss ho raha h
    return 0;
}