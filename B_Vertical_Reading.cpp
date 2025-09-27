#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
 string a,b; cin>>a>>b;
 int j=0,i;
 if(b.size()==1){cout<<"No";return 0;}
 vector<int>ab;
 for(auto x:b){
    while(j<a.size()&&a[j]!=x){      
        j++;
    }
   if(a[j]==x){
     ab.push_back(j);
    }
 }  
//  for(auto x:ab)cout<<x<< " "; 
    if(ab.size()!=b.size())cout<<"No";
    else {
        int d=(ab[1]-ab[0]);
        for(i=2;i<ab.size();i++){
            if((ab[i]-ab[i-1])!=d){cout<<"No";return 0;}
        }    cout<<"Yes";

    }
return 0;
}