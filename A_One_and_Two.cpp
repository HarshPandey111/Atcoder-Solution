#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      test{
        int i,n,c=0; cin>>n;
        vec get 
        for(i=0;i<n;i++){
            if(a[i]==2)c++;

        }
        if(c==0)cout<<"1";
        else if(c%2)cout<<"-1";
        else{
            int m=0;c=c/2;
          for(i=0;i<n;i++){
            if(a[i]==2)m++;
            if(m==c){cout<<i+1;break;}
        }
        }
        cout<<"\n";
      }
return 0;
}