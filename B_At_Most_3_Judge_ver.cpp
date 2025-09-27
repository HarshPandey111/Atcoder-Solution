#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
 int i,j,c, n,k,m=0; cin>>n>>c;
 vec get
 for(i=0;i<n;i++){  
    if(a[i]<=c)m++;
    for(j=i+1;j<n;j++){
        if(a[i]+a[j]<=c)m++;
        for(k=j+1;k<n;k++)
        if(a[i]+a[j]+a[k]<=c)m++;
    }
 }
cout<<m<<endl;
return 0;
}