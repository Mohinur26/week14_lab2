#include <iostream>
using namespace std;
int main() {
    int a;
    cout<<"enter number "<<endl;
    cin>>a;
    try {
        if (a<0) {
            throw "Negative values not allowed";
        }
        cout<<a*a<<endl;
    }
    catch (const char*err) {
        cout<<err<<endl;
    }
    return 0;
}