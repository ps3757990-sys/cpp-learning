#include<iostream>
int glo=6;
using namespace std;

void sum(){
    int a;
    cout<<glo;
}

//here a,b,c and pi are variable.
int main(){
    // int a=4;
    // int b=5;
    int glo=7;
    glo=98;
    int a=4, b=5;
    float pi=3.14;
    char c='a';
    cout<<"here the value of a is "<< a<< "\n" << "and the value of b is "<< b << "\n" ; 
    cout<<"the value of pi is: "<< pi;
    cout<<"\nthe value of c is: "<< c << '\n';
    sum();
    bool is_true = true;
    cout<<glo<<is_true;
    cout<<'\n'<<glo;
    return 0;
}