#include<bits/stdc++.h>
using namespace std;

int main(){
    // // create vector when you want to take input from the user
    // vector<int>arr;

    // // int ans=(sizeof(arr)/ sizeof(int));
    // // cout<<ans<<endl;

    // cout<<arr.size()<<endl;   // how many elements are there
    // cout<<arr.capacity()<<endl;   // how many elements can be stored

    // // inserting an element
    // arr.push_back(5);
    // arr.push_back(6);

    // // print 
    // for (int i=0; i<arr.size(); i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;

    // // removing an element
    // arr.pop_back();

    // for (int i=0; i<arr.size(); i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;

    // vector<int>brr(10);   // explicitly mentioned 10 size array
    // cout<<"Size of b "<<brr.size()<<endl;
    // cout<<"Capacity of b "<<brr.capacity()<<endl;

    // for (int i=0; i<brr.size(); i++){
    //     cout<<brr[i]<<" ";
    // }
    // cout<<endl;


    // int s;
    // cin>>s; 

    // // vector<int>crr(10, -101);   // explicitly mentioned 10 size array and initialised with -101
    // vector<int>crr(s, -101);   // explicitly mentioned s size array and initialised with -101
    // cout<<"Size of c: "<<crr.size()<<endl;
    // cout<<"Capacity of c: "<<crr.capacity()<<endl;

    // for (int i=0; i<crr.size(); i++){
    //     cout<<crr[i]<<" ";
    // }
    // cout<<endl;


    cout<<"Printing drr: ";
    vector<int>drr{10,20,30,50};   // not used much

    for (int i=0; i<drr.size(); i++){
        cout<<drr[i]<<" ";
    }
    cout<<endl;

    cout<<"Vector drr is empty or not: "<<drr.empty()<<endl;

    vector<int>srr;
    cout<<"Vector srr is empty or not: "<<srr.empty()<<endl;

    return 0;
}