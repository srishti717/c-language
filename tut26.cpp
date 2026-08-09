#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int n;
    cin>>n;
   vector<int>arr(n);
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   vector<int>ans;
   for(int i=0;i<n;i++){
    
    
      if(arr[i] < 0 ){
        ans.push_back(arr[i]);
      }
    }
    for(int i=0;i<n;i++){
      if(arr[i] >= 0){
        ans.push_back(arr[i]);
      }
    }
    
    
   
   for(int a : ans){
    cout<<a<<" ";

   }
  
return 0;
}