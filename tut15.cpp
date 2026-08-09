#include<iostream>
using namespace std;
int main(){
char str[50];
cout<<"enter a string:"<<endl;
cin.getline(str,50,'.');
cout<<"output:"<<str<<endl;

return 0;
}