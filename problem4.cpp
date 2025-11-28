#include <iostream>
#include <string>
using namespace std;
int main() {
    string n;
    cout<<"enter string: ";
    cin>>n;
    try{
        if (n.length()>10) {
            throw "string is too long";
        }
        cout<<n<<endl;
    }
    catch (const char*err) {
        cout<<err<<endl;
    }
    return 0;
}

