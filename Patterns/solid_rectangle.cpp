#include<bits/stdc++.h>
using namespace std;

// int main(){
//     // row observation (outer loop)
//     for (int row=0; row<3; row+=1){

//         // column observation (inner loop)
//         for (int col=0; col<5; col+=1){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// GENERAL (by taking input)
int main(){
    int n, m;
    cout<<"Enter the value of n and m: ";
    cin>>n>>m;

    for (int row=0; row<n; row+=1){
        for (int col=0; col<m; col+=1){
            cout<<"* ";
        }
        cout<<endl;
    }
}