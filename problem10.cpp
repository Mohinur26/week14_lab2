#include <iostream>
using namespace std;
int main () {
    try {
        int x;
        cin>>x;
        if (x==0) {
            throw 1;
        }
    }
    catch (...) {}
    cout<<"Done"<<endl;
    return 0;
}