#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a;
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
      
       long long  i,n,x,k; cin>>n;  vec 
        x=n,k=n;n--;
        a.push_back(n+1);
        while(n>0){
            if((k|n)==x){k=n; a.push_back(k);}
          n--;
        }
        for(auto x:a)cout<<x<<" ";
        cout<<endl;
        vector<int>::iterator it=a.end();
       while(it!=a.begin()-1){
        cout<<*it<<" ";it--;
       }
      }
return 0;
}