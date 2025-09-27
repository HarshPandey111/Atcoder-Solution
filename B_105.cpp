#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i,j,b=0;cin>>n;
    for(i=1;i<=n;i++){
        int c=2;
      for(j=2;j*j<=i;j++){
          if(i%j==0){
             if(j%2)c++;
             if((i/j)%2)c++;
          }      
         
    }
    if(c==8)b++;
    }
    cout<<b;
return 0;
}