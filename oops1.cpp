#include<iostream>
#include<string>
using namespace std;
class teacher{
    public:
    teacher(string n,string d, double sal){
    name = n;
    dept = d;
    salary = sal;
    };

    
    
    string dept;
    string name;
    double salary;
    int experience;
    void changedept( string newdept){
        dept =  newdept;  
    }
    void getinfo(){
        cout<<"name:"<<name<<endl;
        cout<<"salary:"<<salary<<endl;
    }

};

int main(){
    teacher t1("srishti verma","maths",100000);
    //t1.name = "srishti"
    
    t1.getinfo();

return 0;
}