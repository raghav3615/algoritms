#include <iostream>
using namespace std;

int main() {
    string s = "hello";

    for(char a: s) {
        if(a == 'a' || a == 'e' || a == 'i' || a == 'o' || a== 'u') {
            cout<< a <<" ";
        }
    }
    return 0;
}