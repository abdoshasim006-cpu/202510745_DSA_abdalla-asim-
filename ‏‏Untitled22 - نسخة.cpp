#include <iostream>
using namespace std;

int main() {
    int n = 7, g = 0;
    int arr[100], i = 0;

    while (g != n) {
        cout << "Enter number: ";
        cin >> g;

        arr[i++] = g;

        if (g > n)
            cout << "Too high\n";
        else if (g < n)
            cout << "Too low\n";
        else
            cout << "Correct\n";
    }

    cout << "\nGuesses:\n";
    for (int j = 0; j < i; j++)
        cout << arr[j] << endl;

    return 0;
}
