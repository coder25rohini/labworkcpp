#include<iostream>
using namespace std;

class student{
    public:
    int rollNo;
    string name;
};

int main(){
    student s;
    
    s.rollNo= 11;
    s.name= "Rohini";

    cout<<"Roll Number:"<<s.rollNo<<endl;
    cout<<"Name:"<<s.name<<endl;
    return 0;
}