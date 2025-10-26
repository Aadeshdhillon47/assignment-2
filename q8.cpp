#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int a[100], count = 0;
    bool found;
    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++) {
        found = false;
        for(int j = 0; j < i; j++) {
            if(a[i] == a[j]) {
                found = true;
                break;
            }
        }
        if(!found)
            count++;
    }

    cout << "Number of distinct elements: " << count << endl;
    return 0;
}