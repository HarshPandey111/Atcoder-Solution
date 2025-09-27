#include<iostream>
#include<bits/stdc++.h>
using namespace std;
#define mod 1073741824
int main(){
    cout<<(1073741824%8820 );
       long long i,j,k,a,b,c,s=0,m;cin>>a>>b>>c;
       for(i=1;i<=a;i++){
        for(j=1;j<=b;j++){
            for(k=1;k<=c;k++){
                 m=i*j*k;
                // m=mod%m;
                 s+=m;
            }
        }
       }
     cout<<s<<endl;
return 0;
}