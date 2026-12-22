#include<bits/stdc++.h>
using namespace std;

int getEvenSum(int n){    // % is a heavy operator so avoid using it
    int sum=0; 
    for (int i=2; i<=n; i+=2){
        sum=sum+i;
    }
    return sum;
}

int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    int ans=getEvenSum(n);
    cout<<"Sum upto n even numbers is "<<ans<<endl;

    return 0;
}