#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int i,j,n; cin>>n;
      vector<pair<int,int>>a(n);
      for(i=0;i<n;i++){cin>>a[i].first>>a[i].second;}
       for(i=0;i<n;i++){
        int ind=0;
        double m=0.0;
        for(j=0;j<n;j++){
            int x=abs(a[j].first-a[i].first),y=abs(a[j].second-a[i].second);
            double r=(sqrt((x*x)+(y*y))*1.0);
            if(r>m){
                m=r;
                ind=j+1;www
            }
        }
        if(m==0)ind=i+1;
        cout<<ind<<endl;
       }
return 0;
}