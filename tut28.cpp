#include<iostream>
#include<vector>
using namespace std;
vector<int>arr = { -1 ,3,7,8,9,11};
int n = 6;
int main(){
    int targ = 8;
    int s=0, end=n-1;
    while(s<=end){
        int mid = (s+end)/2;
        if(arr[mid] == targ){
            cout<<mid;
            break;
        }
        else if(arr[mid] < targ){
            s=mid+1;
        }
        else if(arr[mid] > targ){
            end = mid-1;
        }

    }



return 0;
}