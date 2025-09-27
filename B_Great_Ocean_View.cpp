#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,m=0,cnt=0; cin>>a;
      vector<int>ar(a);
     for(int i=0;i<a;i++){cin>>ar[i];}
        for(int i=0;i<a;i++){
          if(ar[i]>=m){m=ar[i];cnt++;}
        } 
        cout<<cnt;
return 0;
}