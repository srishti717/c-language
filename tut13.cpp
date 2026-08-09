#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number:"<<endl;
    cin>>n;
for( int i = 1;i < n; i++){
    int num = 0;
    for(int j=1;j <= n; j++ ){
        cout <<num ;
        num++;
    }
    cout<<endl;

}

return 0;
}