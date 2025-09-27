#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define test int t;cin>>t;while(p<t)
#define vec vector<int>a(n);
#define srt sort(a.begin(),a.end());
#define get for(i=0;i<n;i++)cin>>a[i];
int main(){
    vector<pair<int,int>>score; 
    int p=0;
      test{
        int i,cnt=0;
        string s; cin>>s;
        for(i=0;i<s.length();i++){
            if(s[i]=='o')cnt++;
        }
        score.push_back(make_pair(cnt,p+1));
        p++;
      }
    //   sort(score.begin(),score.end());
    int y=0;
    while(y<score.size()){
        cout<<score[y].first<<" "<<score[y].second<<"\n";y++;
    }
    cout<<endl;
    sort(score.begin(),score.end());
      int n=score.size();
          for(int i=n-1;i>=0;i--){
            cout<<score[i].second<<" ";
          }
      
return 0;
}
// 0 1 2