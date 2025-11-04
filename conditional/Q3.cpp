/*if cost price and selling price of item is i/p through the keyboard, WAP to determine whether the seller has made profit or incurred loss. Also detemine how much profit he made or loss he incurred.
 */
#include<iostream>
using namespace std;
int main(){
    int cp;
    cout<<"enter the cost price:";
    cin>>cp;
    int sp;
    cout<<"enter the selling price:";
    cin>>sp;
    if(cp>sp){
        cout<<"its a loss"<<cp-sp;
    }
    else{
        cout<<"its a profit"<<sp-cp;
    }

}