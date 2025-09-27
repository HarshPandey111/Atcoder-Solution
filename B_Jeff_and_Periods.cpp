#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n),b(n),c;
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
    int i,j,d ,k,n,h;cin>>n;vec 
    vector<pair<int,int>>pr;
    for(i=0;i<n;i++){
        cin>>a[i];b[i]=a[i];}srt
        c.push_back(a[0]);
     for(i=0;i<n-1;i++){
        if(a[i]!=a[i+1])c.push_back(a[i+1]);
     }
     for(auto x: c){
        i=0;j=0,k=0,h=0,d=0;
        while(b[i]!=x)i++;
        j=i+1;
        while(j<n){
        if(b[j]==x){
            k++;
           if(k==1){d=j-i;}
           else{
             if((j-i)!=d){h=1;break;}
           }
           i=j;
        }
        j++;
        }
        if(h==0){
            pr.push_back(make_pair(x,d));
        }
     }
     cout<<pr.size()<<"\n";
     for(auto g:pr)cout<<g.first<<" "<<g.second<<"\n";

return 0;
}

