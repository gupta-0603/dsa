#include<bits/stdc++.h>
using namespace std;
void print13(int n) {
    for(int i=1;i<<n;i++){
        for(char ch='A';ch<='A'+(n-i-1);ch++){
            cout<<ch<<" ";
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