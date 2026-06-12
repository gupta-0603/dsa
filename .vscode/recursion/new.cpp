#include<stdio.h>
#include<iostream>
using namespace std;
 void fun(int i,int n){
    if(i>n)
    return;
    cout<<i<<endl;
    fun(i+1,n);

}
int main ()
{
    int n=3;
    cin>>n;
    fun(1,n);
    reverse(n,n);
    cout<<fact(n);
    return 0;

}
 void reverse(int i,int n){
    if(i<1)
    return;
    cout<<i<<endl;
    reverse(i-1,n);

}
int fact(int n){
    if(n==0)
    return 1;
    return n*fact(n-1);
}