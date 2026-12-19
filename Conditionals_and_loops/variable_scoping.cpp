#include<bits/stdc++.h>
using namespace std;

// global variable
int g=420; 

int main(){
    // variable scoping
    // initialisation
    int a;

    // declaration
    int b=5;

    // updation
    b=10;
 
    // int b=12;  // this will not run and show an issue as it is already decalred earlier

    if (true){
        int b=15;

        cout<<b<<endl;   // output is only applicable in this scope
        cout<<g<<endl;
    }

    cout<<b<<endl;
}