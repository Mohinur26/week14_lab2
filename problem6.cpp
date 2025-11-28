#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter number"<<endl;
    cin>>n;
    try {
        if (n>100) {
            throw n;
        }
        cout<<n<<endl;
    }
    catch (int n) {
        cout<<"Error: "<<n<<endl;
    }
return 0;}
