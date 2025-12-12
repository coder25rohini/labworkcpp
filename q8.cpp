 #include<iostream>
 using namespace std;

 int strlength(char*s){
    char *ptr=s;

    while(*ptr!='\0'){
        ptr++;
    }
    return ptr-s;
 }

 int main(){
    char str[100];

    cout<<"enter a string:";
    cin.getline(str,100);

    int len=strlength(str);
    cout<<"length of the string is:"<< len <<endl;
    return 0;
 }