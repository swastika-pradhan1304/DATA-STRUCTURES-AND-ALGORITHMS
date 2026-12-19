#include<bits/stdc++.h>
using namespace std;

// int main(){
//     for (int row=0; row<3; row+=1){
//         if (row==0 || row==2){
//             for (int col=0; col<5; col+=1){
//                 cout<<"* ";
//             }
//         }
//         else{
//             cout<<"* ";
//             for (int col=0; col<3; col+=1){
//                 cout<<"  ";
//             }
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// GENERAL (by taking input)
int main(){
    int n, m; // (n-->rowCount and m-->colCount)
    cout<<"Enter the value of n and m: ";
    cin>>n>>m;

    for (int row=0; row<n; row+=1){
        if (row==0 || row==n-1){
            for (int col=0; col<m; col+=1){
                cout<<"* ";
            }
        }
        else{
            cout<<"* ";
            for(int col=0; col<m-2; col+=1){
                cout<<"  ";    
            }
            cout<<"* ";
        }
        cout<<endl;
    }
}