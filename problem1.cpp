#include <iostream>
using namespace std;
int main() {
    double a,b;
    cout<<"enter numerator and denominator: ";
    cin>>a>>b;
    try {
        if (b==0) {
            throw "Division by zero";
        }
        cout<<"The division is: "<<a/b<<endl;
    }
    catch (const char * msg) {
        cout<<msg<<endl;

    }
    return 0;
}