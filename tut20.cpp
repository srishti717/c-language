#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int>m;
    m["laptop"] = 100;
    m["car"] = 50;
    m["tab"] = 200;
    m["guitar"] = 30;
    for(auto p : m){
        m.emplace("camera",80);
    cout<<p.first<<" "<<p.second<<endl;
    
    }


return 0;
}