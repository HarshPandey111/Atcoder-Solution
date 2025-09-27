#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
      int i,j,k,a[]={1,2,3,4},n=4;
      for(i=0;i<n-1;i++){
         for(j=0;j<=i;j++){

            for(k=j;k<n-i+j;k++){
                cout<<a[k]<<" ";
            }
            cout<<endl;
         }
      }
return 0;
}