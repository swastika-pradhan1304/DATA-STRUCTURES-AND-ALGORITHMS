#include<bits/stdc++.h>
using namespace std;

// function declaration + definition
// this function should be written above the main function otherwise it won't run
int add(int x, int y){    
    int result=x+y;
    return result;
}

int main(){
    int a;
    cout<<"Enter the value of a: ";
    cin>>a;

    int b;
    cout<<"Enter the value of b: ";
    cin>>b;

    int sum=add(a,b);
    cout<<"The sum is "<<sum<<endl;

    return 0;
}