#include <iostream>
using namespace std;

template <typename t>
void swapvalues(t &a, t &b){
    t temp=a;
    a=b;
    b=temp;
}

int main(){
    int a=5,b=10;
    cout<<"before swap: a="<<a<<", b="<<b<<endl;
    swapvalues(a,b);
    cout<<"after swap: a="<<a<<", b="<<b<<endl;

    float x=3.5,y=7.8;
    cout<<"before swap: x="<<x<<", y="<<y<<endl;
    swapvalues(x,y);
    cout<<"after swap: x="<<x<<", y="<<y<<endl;

    char ch1='a',ch2='z';
    cout<<"before swap: ch1="<<ch1<<", ch2="<<ch2<<endl;
    swapvalues(ch1,ch2);
    cout<<"after swap: ch1="<<ch1<<", ch2="<<ch2<<endl;
}