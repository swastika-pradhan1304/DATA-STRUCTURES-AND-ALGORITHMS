#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    for (int row=0; row<n; row+=1){
        // spaces
        for (int col=0; col<n-row-1; col+=1){
            cout<<" ";
        }
        // stars
        for (int col=0; col<2*row+1; col+=1){
            if (col==0 || col==2*row){
                cout<<"*";
            }
            // spaces
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

    for (int row=0; row<n; row+=1){
        // spaces
        for (int col=0; col<row; col+=1){
            cout<<" ";
        }
        // stars
        for (int col=0; col<2*n-2*row-1; col+=1){
            if (col==0 || col==2*n-2*row-2){
                cout<<"*";
            }
            // spaces
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}