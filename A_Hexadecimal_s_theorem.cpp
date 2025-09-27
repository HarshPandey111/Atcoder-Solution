#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int a,x,s,y;cin>>a;
      if(a==1){cout<<"1 0 0";return 0;}
      if(a==2){cout<<"1 1 0";return 0;}
      if(a==0){cout<<"0 0 0";return 0;}
      vector<int>w,c;
      w.push_back(0);w.push_back(1);w.push_back(1);
      x=0;y=1;s=1;
      while(s<a){
          x=y;
          y=s;
         s=x+y;
         if(s<a)w.push_back(s);
      }
    //   for(auto x:w)cout<<x<<" ";cout<<"\n";
      int e=w[w.size()-1];c.push_back(e);
      for(int i=w.size()-2;i>=0;i--){
       if(e+w[i]<a){c.push_back(w[i]);e=e+w[i];}
       if(e+w[i]==a){
        y=-1;
       if(c.size()==1){c.push_back(w[i-1]);c.push_back(w[i-2]);}
       else c.push_back(w[i]);
       break;
       }
      }
      if(y!=-1)cout<<"I'm too stupid to solve this problem";
      else{
            cout<<c[0]<<" "<<c[1]<<" "<<c[2];
       }
      
return 0;
}