#include<iostream>
using namespace std;
class student{
    private:
    string name;
    int rollno;
    int marks;
    public:
    void input(){
        cin>>name>>rollno>>marks;
    }
    void display (){
        cout<<"name:"<<name<<endl;
        cout<<"rollno:"<<rollno<<endl;
        cout<<"marks:"<<marks<<endl;
    }
    void result(){
        if(marks >= 40){
            cout<<"pass"<<endl;
        }
        else{
            cout<<"fail"<<endl;
        }
    }


};


int main(){
    student s1;
    cout<<"\nenter student s1 details"<<endl;
    
    s1.input();
    cout<<"\nfinal :"<<endl;
    s1.display();
    s1.result();
    student s2;
    cout<<"\nenter student s2 details:"<<endl;
    s2.input();
    cout<<"\nfinal:"<<endl;
    s2.display();
    s2.result();
    student s3;
    cout<<"\nenter student s3 details:"<<endl;
    s3.input();
    cout<<"\nfinal:"<<endl;
    s3.display();
    s3.result();
    

return 0;
}