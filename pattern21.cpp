#include<bits/stdc++.h>
using namespace std;
void print13(int n) {
    int iniS=0;
    for(int i=0;i<=n;i++){
       for(int j=0;j<n;j++){
        if(i==0 || j==0||i==n-1||j==n-1){
            cout<<"*";
        }
        else cout<<" ";
        
       }
       cout<<endl;
    }

}
int main ()
{
    int t;
    for(int i=0;i<t;i++){
    int n;
    cin >>n;
    print13(n);
    }
}