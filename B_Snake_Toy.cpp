#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int n,i,k,s=0;cin>>n>>k;
      vector<int>a(n);
      for( i=0;i<n;i++)cin>>a[i];
       sort(a.begin(),a.end(),greater<int>());
       for(i=0;i<k;i++)s=s+a[i];
        cout<<endl<<s;
return 0;
}