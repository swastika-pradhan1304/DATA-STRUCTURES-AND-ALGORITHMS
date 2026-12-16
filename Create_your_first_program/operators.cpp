#include<bits/stdc++.h>
using namespace std;

int main(){
    // arithmetic operators
    int a=5;
    int b=3;

    cout<<a+b<<endl;
    cout<<a-b<<endl;
    cout<<a*b<<endl;
    cout<<a/b<<endl;
    cout<<a%b<<endl;

    // relational operators
    int c=5;
    int d=3;

    cout<<(c>d)<<endl;
    cout<<(c<d)<<endl;
    cout<<(c>=d)<<endl;
    cout<<(c<=d)<<endl;
    cout<<(c==d)<<endl;
    cout<<(c!=d)<<endl;

    // logical operators
    cout<<(a>=5 && b<=3)<<endl;   // both should be correct
    cout<<!(a==5)<<endl;
    cout<<(a>=5 || b<3)<<endl;    // any one can be correct                                
}