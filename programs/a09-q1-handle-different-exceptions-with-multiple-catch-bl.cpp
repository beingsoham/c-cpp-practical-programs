#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if(b == 0)
            throw b;

        if(a < 0)
            throw 'N';

        cout << "Division = " << (float)a / b << endl;
    }

    catch(int x) {
        cout << "Exception: Division by zero";
    }

    catch(char x) {
        cout << "Exception: Negative number";
    }

    catch(...) {
        cout << "Unknown exception";
    }

    return 0;
}
