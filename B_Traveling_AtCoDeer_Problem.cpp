#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
 int n,i,sm=1001,lar=-1; cin>>n;
 vector<int>a(n);
 for(i=0;i<n;i++){
     cin>>a[i];
     if(a[i]>lar)lar=a[i];
     if(a[i]<sm)sm=a[i];
 } 
 cout<<lar-sm;    
return 0;
}