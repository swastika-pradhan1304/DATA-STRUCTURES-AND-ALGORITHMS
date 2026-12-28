#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>>arr;

    vector<int>a{1,2,3};
    vector<int>b{2,4,6};
    vector<int>c{1,3,7};

    arr.push_back(a);   // "arr" bahar waala vector represent krta hai
    arr.push_back(b);
    arr.push_back(c);  

    for (int i=0; i<arr.size(); i++){
        // if no. of rows are same use "arr[0].size()" else use "arr[i].size()" for different no. of rows
        for (int j=0; j<arr[0].size(); j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}