#include<bits/stdc++.h>
using namespace std;
void print5(int n) {
  /* 
*****
****
***
**
* 
*/
    for(int i=0; i<n;i++) {
        for(int j=1;j<=n-i;j++) {
            cout<<"*";
          //  cout<<"*";
          
        }
        cout<< endl;
    }
} 
int main ()
{
    int n;
    cin >>n;
    print5(n);
}