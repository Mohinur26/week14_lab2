#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    try {
        if (n<0) {
            throw "Negative number";
        }
        else if (n==0) {
            throw 0;
        }
        cout<<"Valid";
    }
    catch (const char* err) {
        cout<<err<<endl;
    }
    catch (int exc) {
        cout<<exc<<" is not allowed"<<endl;
    }
    return 0;
}