#include <iostream>
using namespace std;

int main() {
    int n, t, choice;
    cout << "1. Diagonal\n2. Tri-diagonal\n3. Lower triangular\n4. Upper triangular\n5. Symmetric\n";
    cout << "Enter matrix type (1-5): ";
    cin >> choice;
    cout << "Enter size n: ";
    cin >> n;

    int a[10000];

    if (choice == 1) {
        cout << "Enter " << n << " elements (diagonal):\n";
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) cout << a[i] << " ";
                else cout << "0 ";
            }
            cout << endl;
        }
    } else if (choice == 2) {
        t = 3 * n - 2;
        cout << "Enter " << t << " elements (lower diagonal, main diagonal, upper diagonal):\n";
        for (int i = 0; i < t; i++) cin >> a[i];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) cout << a[n - 1 + i] << " ";
                else if (i - j == 1) cout << a[i - 1] << " ";
                else if (j - i == 1) cout << a[2 * n - 1 + i] << " ";
                else cout << "0 ";
            }
            cout << endl;
        }
    } else if (choice == 3) {
        t = n * (n + 1) / 2;
        cout << "Enter " << t << " elements (row-wise):\n";
        for (int i = 0; i < t; i++) cin >> a[i];
        int k = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i >= j) cout << a[k++] << " ";
                else cout << "0 ";
            }
            cout << endl;
        }
    } else if (choice == 4) {
        t = n * (n + 1) / 2;
        cout << "Enter " << t << " elements (row-wise):\n";
        for (int i = 0; i < t; i++) cin >> a[i];
        int k = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i <= j) cout << a[k++] << " ";
                else cout << "0 ";
            }
            cout << endl;
        }
    } else if (choice == 5) {
        t = n * (n + 1) / 2;
        cout << "Enter " << t << " elements (row-wise lower triangle):\n";
        for (int i = 0; i < t; i++) cin >> a[i];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i >= j) cout << a[(i * (i + 1)) / 2 + j] << " ";
                else cout << a[(j * (j + 1)) / 2 + i] << " ";
            }
            cout << endl;
        }
    } else {
        cout << "Invalid choice\n";
    }
    return 0;
}