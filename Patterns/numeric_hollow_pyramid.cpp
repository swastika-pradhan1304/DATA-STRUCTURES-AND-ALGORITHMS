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

        // numbers with spaces in between
        int start=1;
        for (int col=0; col<2*row+1; col+=1){
            // first or last row
            if (row==0 || row==n-1){
                if (col%2==0){
                    // even
                    cout<<start;
                    start=start+1;
                }
                else{
                    // odd
                    cout<<" ";
                }
            }
            else{
                // first col
                if (col==0){
                    cout<<1;
                }
                else if(col==2*row+1-1){
                    cout<<row+1;
                }
                else{
                    cout<<" ";
                }
            }
        }
        cout<<endl;
    }
}