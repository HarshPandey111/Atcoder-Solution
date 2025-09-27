#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int i,j,k,n,m=0; cin>>n;
      vector<int>a(n),b(n);
      for(int i=0;i<n;i++)cin>>a[i];
       for(int i=0;i<n;i++)cin>>b[i];
       for(i=0;i<n;i++){
        if(a[i]>b[i]){m=m+(a[i]-b[i]);}
      }
      cout<<m;
return 0;
}