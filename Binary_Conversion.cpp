#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
        int i,n,c=0,k; cin>>n>>k;
        int z=0,zz=0;
        string  a,b; cin>>a>>b;
        for(i=0;i<n;i++){
            if(a[i]=='0')z++;

        }
        for(i=0;i<n;i++){
            if(b[i]=='0')zz++;

        }
        if(z!=zz )cout<<"nO\n";
        else {
         for(i=0;i<n;i++)
            if(a[i]!=b[i])c++;
        
        if(c%2==1)cout<<"no\n";
        else {
            c=c/2;
            if(k==c)cout<<"yes\n";
            else if(k<c)cout<<"No\n";

            else{
                if(k%2 && c%2)cout<<"YES\n";
                else if(k%2==0 && c%2==0)cout<<"YES\n";
               else  cout<<"noo\n";
                
            }
        }
      }
     
      }
return 0;
}