#include<bits/stdc++.h>
using namespace std;

int findUnique(vector<int>arr){
    int ans=0;    // kisi bhi no. ka xor 0 ke saath lene pe kuch nhi hota (no changes) that's why 0 liya

    for (int i=0; i<arr.size(); i++){
        ans=ans^arr[i];
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the elements: ";

    for (int i=0; i<arr.size(); i++){
        cin>>arr[i];
    }

    int uniqueElement= findUnique(arr);

    cout<<"Unique element is "<<uniqueElement<<endl;

    return 0; 
}