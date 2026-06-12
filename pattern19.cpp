#include<bits/stdc++.h>
using namespace std;
void print13(int n) {
    int iniS=0;
    for(int i=0;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"*";

        }
    for(int j=0;j<=iniS;j++){
        cout<<" ";
    }
    for(int j=1;j<=n-i;j++){
        cout<<"*";
    }
    iniS+=2;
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