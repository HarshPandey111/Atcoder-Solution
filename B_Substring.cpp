#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
   
      string s; cin>>s;
    int j,k,i,n=s.length();  
     set<string>st;
      for(i=0;i<n;i++){
         for(j=0;j<=i;j++){
            string f="";
            for(k=j;k<n-i+j;k++){
                 f=f+s[k];
            }
           st.insert(f);
         }
      }
w     cout<<st.size();
return 0;
}