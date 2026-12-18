#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    for (int row=0; row<n; row+=1){
        for (int col=0; col<row+1; col+=1){
            cout<<col+1;
        }
        cout<<endl;
    }
}