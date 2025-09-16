#include <iostream>
using namespace std;

int main() {
    char S;
    int N;

    cout << "Enter a symbol (+, -, *, /): ";
    cin >> S;

    cout << "Enter number of elements (N): ";
    cin >> N;

    cout << "Enter " << N << " numbers: ";
    int x;
    for (int i = 0; i < N; i++) {
        cin >> x;

        for (int j = 0; j < x; j++) {
            cout << S;
        }
        cout << endl;
    }

    return 0;
}

