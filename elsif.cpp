#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter your age:"<<endl;
    cin>>age;
    if(age >18){
        cout<<"you are eligible for party"<<endl;
    }
    else if(age == 18){
        cout<<"you are a kid you want kid pass for a party"<<endl;
    }
    else{
        cout<<"you are not eligible"<<endl;
    }
    return 0;

}