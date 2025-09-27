#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
    int i,n;cin>>n;
    vec get 
    int r=a[0];
    for(i=0;i<n-1;i++){
        if(a[i+1]>a[i])r=a[i+1];
        else break;
    }
    cout<<r;    
return 0;
}