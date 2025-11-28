#include <iostream>
using namespace std;
void testFunction() {
    throw "error!";
}
int main() {
    try {
        testFunction();
    }
    catch (const char* err) {
        cout<<"Caught in main: "<<err<<endl;
    }
    return 0;
}
