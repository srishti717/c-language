#include<iostream>
using namespace std;
class bankacc{
    private:
    int accountno;
    string holdername;
    int balance;
    int deposit;
    int withdrawl;
    public:
    void input(){
        cin>>accountno>>holdername>>balance;
    }
    
    void  deposit(){
        cout<<"deposited amount:";
        cin>>deposit;
        
        
       }
    void withdrawl(){
        cout<<"withdrawl amount:";
        cin>>withdrawl;
        
         
    }
    void display(){
        cout<<"accountno:"<<accountno<<endl;
        cout<<"holdername:"<<holdername<<endl;
        cout<<"deposit:"<<deposit<<endl;
        cout<<"withdrawl:"<<withdrawl<<endl;
        cout<<"balance:"<<balance+deposit-withdrawl<<endl;

    }
    
};
int main(){
    bankacc acc1;
    cout<<"enter details:"<<endl;
    acc1.input();
    cout<<"here are your details"<<endl;
    acc1.display();

return 0;
}