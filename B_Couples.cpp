#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(2*n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<2*n;i++)cin>>a[i];
int main(){

      int i,n,c=0; cin>>n;
     vec get;
      for(i=0;i<n*2;i++){
        if(a[i]==a[i+2]){
        c++;
      }
      } 
      
      cout<<c; 
    
return 0;
}
