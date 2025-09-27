#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(t--)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
      int n;cin>>n;
      map<string,int>np;
      while(n--){
        string s;cin>>s;
        np[s]++;
      }
      int m; cin>>m;
      while(m--){
        string f; cin>>f;
         np[f]--;
      }
      map<string,int>::iterator it=np.begin();
      int mc=0;
      while(it!=np.end()){
        // cout<<it->first<<" "<<it->second<<" \n"; 
        if(it->second>mc){
            mc=it->second;
        }
        // cout<<mc<<" ";
        it++;
      }
      cout<<mc;
return 0;
}