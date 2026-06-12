#include<bits/stdc++.h>
using namespace std;
void print6(int n) {
  /*/ 
1 2 3 4 5 6
1 2 3 4 5
1 2 3 4
1 2 3 
1 2
1
*/
    for(int i=0; i<n;i++) {
        for(int j=1;j<=n-i;j++) {
            cout<< j <<" ";
          //  cout<<"*";
          
        }
        cout<< endl;
    }
} 
int main ()
{
    int n;
    cin >>n;
    print6(n);
}