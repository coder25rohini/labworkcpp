#include<iostream>
using namespace std;

int main(){
    char *names[5]={
        "Rohini",
        "Shruti",
        "Heena",
        "Priya",
        "Divya"
    };
    for(int i=0;i<5;i++){
        cout<<names[i]<<endl;
    }
    return 0;
}