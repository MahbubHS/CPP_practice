#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        // Print leading spaces
        for (int j = 0; j < i; j++)
            cout << ' ';
        // Print asterisks for the row
        for (int j = 0; j < 2 * (n - i) - 1; j++)
            cout << '*';
        cout << endl;
    }
    return 0;
}