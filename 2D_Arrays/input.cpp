#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[3][3];
    int rows=3;
    int cols=3;

    // input
    // // row-wise input
    // for (int i=0; i<rows; i++){
    //     for (int j=0; j<cols; j++){
    //         cin>>arr[i][j];
    //     }
    // }

    // cout<<"Printing row-wise: "<<endl;
    // for (int i=0; i<rows; i++){
    //     for (int j=0; j<cols; j++){
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }


    // column-wise input
    for (int i=0; i<rows; i++){
        for (int j=0; j<cols; j++){
            cin>>arr[j][i];
        }
    }

    cout<<"Printing column-wise: "<<endl;
    for (int i=0; i<rows; i++){
        for (int j=0; j<cols; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}