#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter number"<<endl;
    cin>>n;
    try {
        if (n%2!=0) {
            throw "Odd number";
        }
        cout<<"Even number"<<endl;
    }
    catch (const char*err) {
        cout<<err<<endl;
    }
    return 0;

}