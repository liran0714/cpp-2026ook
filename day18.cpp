#include<iostream>
#include<cstdlib>  
using namespace std;
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int myDiv(int a, int b) {
    if (b == 0) {
        cout << "Error:Divide by zero.";
        exit(0); 
    }
    return a / b;
}
int error(int a, int b) {
    cout << "Error:Expression undefined!";
    exit(0);
}
int main() {
    int x, y, z;
    char op;
    cin >> x >> op >> y;
    int (*fun)(int, int);
    switch (op) {
        case '+': fun = add;    break;
        case '-': fun = sub;    break;
        case '*': fun = mul;    break;
        case '/': fun = myDiv;  break;
        default:  fun = error;  break;
    }
    z = (*fun)(x, y);
    cout << "Result=" << z << endl;
    return 0;
}
