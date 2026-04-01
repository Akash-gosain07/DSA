#include<iostream>//It is about the datatypes and little about local and global variable

int glo = 6;
int a = 100;//Global
using namespace std;
void sum(){ 
    cout<< glo;
}

int main(){
    // int a = 10;
    // int b = 20;
    int a = 10, b = 20;
    float pi=3.14;
    int c = a+b;
    char d = 'c';
    bool is_true = true;
    sum();
    cout<<"\nThe value of a is "<<a<<".\n Value of b is "<<b<<".\n and their addition is "<<c<<"\nValue of pi is "<<pi;
    cout<<d<< is_true;
    return 0;
}