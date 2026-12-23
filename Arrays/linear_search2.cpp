// another method
#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int size=8;

    int key=15;

    bool flag=0;
    // 0 -> not found
    // 1 -> found

    // linear search
    for (int i=0; i<size; i++){
        if (arr[i]==key){
            // found
            flag=1;
        }
    }

    if (flag)
        cout<<"Found"<<endl;
    else
        cout<<"Not found"<<endl;
}