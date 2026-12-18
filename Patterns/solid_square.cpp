#include<bits/stdc++.h>
using namespace std;

// int main(){
//     // outer loop
//     for (int row=0; row<4; row+=1){
//         // inner loop
//         for (int col=0; col<4; col+=1){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// GENERAL (by taking input)
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;

    for (int row=0; row<n; row+=1){
        for (int col=0; col<n; col+=1){
            cout<<"* ";
        }
        cout<<endl;
    }
}