#include<bits/stdc++.h>
using namespace std;

int main(){
    int val;
    cout<<"Enter the value: ";
    cin>>val;

    switch(val){
        case 1: 
            cout<<"Love";
            break;    // it is necessary to wite break in each case otherwise other case values will also be printed
        case 2: 
            cout<<"Babbar";
            break;
        case 3: 
            cout<<"Rahul";
            break;
        case 4:
            cout<<"Priya";
            break;
        default:
            cout<<"Not applicable";
    }
}