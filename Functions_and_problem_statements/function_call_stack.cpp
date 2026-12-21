#include<bits/stdc++.h>
using namespace std;
void printb(int b){
    cout<<b<<endl;     // after execution printb will be popped first from the stack
}

void printa(int a){
    int b=3;
    cout<<a<<endl;
    printb(b);    // printb function will be called after that it will be popped(second) from the stack
}

int main(){
    int a=5;
    printa(a);   // printa function will be called and executed, then it will be popped in the last from the stack

    return 0;
}