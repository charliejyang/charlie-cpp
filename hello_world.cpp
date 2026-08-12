#include<iostream>
using namespace std;

int main() {
    // unsigned long n = pow(2, 63)- 50;
    // cout << (unsigned long)(pow(2, 63))%1000 << endl;
    // cout<< (unsigned long)(pow(2, 63) - 1)%1000 << endl << endl;
    // // cout << "please enter integer: ";
    // // cin >> n;
    // // n *= 2;

    // for (int i = 0; i < 10; i++){
    //     n++;
    //     cout << n << endl;
    // }
    int a = 5;
    int *b = &a;
    cout<<a<<endl;
    cout<<*b<<endl;
    a = 10;
    cout<<a<<endl;
    cout<<*b<<endl;
}