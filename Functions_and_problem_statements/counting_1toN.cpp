#include<bits/stdc++.h>
using namespace std;

// here n is the parameter
void printCount(int n){
    for (int i=1; i<=n; i++){
        cout<<i<<" ";
    }
    cout<<endl;
}

int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    // here n is an argument
    printCount(n);

    return 0;
}