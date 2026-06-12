#include<bits/stdc++.h>
using namespace std;
int main ()
{
    void explainpair(){
    pair<int,int>p={1,3};
    cout<<p.first<<p.second;
    pair<int,pair<int,int>>p={1,{2,3}};
    cout<<p.first<<" "<< p.second.second<<" "<<p.second.first;
    pair<int,int>arr[]={{1,2},{3,4},{5,1}};
    return 0;
}
//vectors
void explainvector(){
    vector<int>v;
    v.push_back(1); >>//{1}
    v.emplace_back(2); //{1,2} faster
    vector<pair<int,int>>vec;
    v.push_back({1,2});
    v.emplace_back(1,2);
    vector<int>v(5,100); //{100,100,100,100,100}
    vector<int>v(5)
    vector<int>v1(5,20);
    vector<int>v2(v1);
}
int it,v;
vector<int>::iterator it= v.begin();
it++;
cout<<*(it)<<" ";
it=it+2;
cout<<*(it)<<" ";
vector<int>::iterator it=v.end();
vector<int>::iterator it=v.rend();
vector<int>::iterator it=v.rbegin();
for(vector<int>::iterator it=v.begin(); it!=v.end();it++){
    cout<<*(it)<< " ";
    for(auto it:v){
         cout<<*(it)<< " ";
    }
}
v.erase(v.begin()+2,v.begin()+4);
//insert
vector<int>v(1,5);
v.insert(v.begin(),300);
v.insert(v.begin()+1,2,10);
//deque //
void explianstack(){
    stack<int>st;
    st.push(1);
      st.push(2); // O(1) all lifo
        st.push(3);
          st.push(3);
          st.emplace(5);
          cout<<st.top(); //5
          st.pop(); //removes 5
          cout<<st.top(); //3
          cout<<st.size();
          cout<<st.empty();
stack<int>st1,st2;
st1.swap(st2);
}
//FIFO
queue<int>q;
//use first cum first principle //
//prority queue
//
//sets the largest element at the top//
//for minimjm heap 
priority_queue<int,vector<int>,greater<int>>pq;
pq.push(5);
pq.push(2);
pq.push(8);
pq.push(10);
cout<<pq.top(); //2
//set
//sorted and unique no doble or repeated element are inserted