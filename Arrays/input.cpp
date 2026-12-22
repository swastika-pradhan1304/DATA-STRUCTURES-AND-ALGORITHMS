#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[10];

    cout<<"Enter the input values in array: ";

    // taking input in array
    for (int i=0; i<10; i++){
        cin>>arr[i];
    }

    // printing output in array
    cout<<"Array elements: ";
    for (int i=0; i<10; i++){
        cout<<arr[i]<<" ";
    }
}