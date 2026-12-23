#include<iostream>
#include<limits.h>
using namespace std;

int main(){
    int arr[]={2,4,1,6,8,9,0};
    int size=7;

    int minNum=INT_MAX;
    for(int i=0; i<size; i++){

        // found a number greater than maxNum, update maxNum
        if (arr[i]<minNum)
            minNum=arr[i];
    }

    cout<<"The minimum number is "<<minNum<<endl;
}