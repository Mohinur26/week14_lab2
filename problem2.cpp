#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the index "<<endl;
    cin>>n;
    int arr[5]={10, 20, 30, 40, 50};
    try {
        if (n>=5|| n<0) {
            throw "out of range";
        }
        cout<<arr[n];
    }
    catch (const char * msg) {
        cout<<msg;
    }
    return 0;

}