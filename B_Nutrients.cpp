#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,b,i,j,x=0,y=0; cin>>a>>b;
      long long sum=0;
      vector<vector<int>>arr(a+1,vector<int>(b));
       for(i=0;i<=a;i++){
        for(j=0;j<b;j++){
           cin>>arr[i][j];
        }
       }
       for(i=0;i<b;i++){
        sum=0;
        for(j=1;j<=a;j++){
           sum=sum+arr[j][i];
        }
        if(sum<arr[x][y++]){cout<<"No";return 0;}
       }
       cout<<"Yes";
return 0;
}