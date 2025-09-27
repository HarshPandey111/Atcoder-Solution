#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
 int n,k,i,ans=0;cin>>n>>k;
 vector<int>a(n);
 for(i=0;i<n;i++)cin>>a[i];
 for(i=0;i<n;i++){
    ans=ans+(2*min(a[i],k-a[i]));
 }
 cout<<ans;
return 0;
}