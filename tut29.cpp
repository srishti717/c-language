#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n=5;
    vector<int>arr(n);
    arr = {3,7,2,9,5};
    for(int st=0;st<n;st++){
        for(int end=st;end<n;end++){
            for(int i=st;i<=end;i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;

    }

return 0;
}