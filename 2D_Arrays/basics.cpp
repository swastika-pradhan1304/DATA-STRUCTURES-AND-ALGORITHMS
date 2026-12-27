#include<bits/stdc++.h>
using namespace std;

int main(){
    // declare 2D array
    int arr[3][3];

    // initialisation
    int brr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    cout<<brr[2][2]<<endl;   // prints 9
    cout<<brr[0][2]<<endl;   // prints 3

    // row-wise printing
    cout<<"Row-wise printing: "<<endl;
    for (int i=0; i<3; i++){
        for (int j=0; j<3; j++){
            cout<<brr[i][j]<<" ";
        }
        cout<<endl;
    }

    // column-wise printing
    cout<<"Column-wise printing: "<<endl;
    for (int i=0; i<3; i++){
        for (int j=0; j<3; j++){
            cout<<brr[j][i]<<" ";
        }
        cout<<endl;
    }

    return 0;
}