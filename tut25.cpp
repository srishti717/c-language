#include<iostream>
using namespace std;
void count_even(int *arr,int n){
   *arr = *arr%2 == 0;

}

int main(){
    int n;
    cin>>n;
    int arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(count_even(&arr))
    }

return 0;
}