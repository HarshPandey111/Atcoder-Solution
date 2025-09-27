#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int i, j=0,n; cin>>n;
      long long g=0,h=0;
      vector<int>a(n),b(n+1);
      for(i=0;i<n;i++){
        cin>>a[i];
        b[a[i]]=i+1;
      }
      int p; cin>>p;
     while(p--){
        int w; cin>>w;
        i= b[w];
        g=g+i;
        h=h+n-i+1;
     }
    cout<<g<<" "<<h;
return 0;
}