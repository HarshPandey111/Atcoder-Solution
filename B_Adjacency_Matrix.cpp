#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int n,i,j;cin>>n;
      vector<vector<int>>a(n,vector<int>(n));
      for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            cin>>a[i][j];
        }
      }
        for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(a[i][j]==1)cout<<j+1<<" ";
        }
        cout<<endl;
      }
return 0;
}