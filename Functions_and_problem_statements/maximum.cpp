#include<bits/stdc++.h>
using namespace std;

int max(int a, int b){
    if (a>b)
        return a;
    else
        return b;
}

int main(){
    int a, b; 
    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the value of b: ";
    cin>>b;

    cout<<"The max is: "<<max(a,b);
}