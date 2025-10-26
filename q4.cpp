#include <iostream>
#include <string>
using namespace std;

// (a) Concatenate
void concatenateStrings() {
    string s1, s2;
    cout << "Enter first string: ";
    cin >> s1;
    cout << "Enter second string: ";
    cin >> s2;
    cout << "Concatenated string: " << s1 + s2 << endl;
}

// (b) Reverse
void reverseString() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    int n = s.length();
    for (int i = 0; i < n/2; i++) {
        char temp = s[i];
        s[i] = s[n-i-1];
        s[n-i-1] = temp;
    }
    cout << "Reversed string: " << s << endl;
}

// (c) Delete vowels
void deleteVowels() {
    string s, result = "";
    cout << "Enter string: ";
    cin >> s;
    for (char c : s) {
        char lower = (c >= 'A' && c <= 'Z') ? (c + 32) : c; // manual tolower
        if (!(lower=='a'||lower=='e'||lower=='i'||lower=='o'||lower=='u'))
            result += c;
    }
    cout << "String without vowels: " << result << endl;
}

// (d) Sort strings
void sortStrings() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;
    string arr[100];
    cout << "Enter " << n << " strings:\n";
    for (int i=0; i<n; i++) cin >> arr[i];

    // Bubble sort
    for (int i=0; i<n-1; i++) {
        for (int j=0; j<n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                string temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    cout << "Strings in alphabetical order:\n";
    for (int i=0; i<n; i++) cout << arr[i] << endl;
}

// (e) Convert uppercase to lowercase
void upperToLower() {
    char c;
    cout << "Enter an uppercase character: ";
    cin >> c;
    if (c >= 'A' && c <= 'Z')
        cout << "Lowercase: " << char(c + 32) << endl;
    else
        cout << "Not an uppercase letter!\n";
}

int main() {
    int choice;
    do {
        cout << "\n--- String Operations Menu ---\n";
        cout << "1. Concatenate two strings\n";
        cout << "2. Reverse a string\n";
        cout << "3. Delete vowels from string\n";
        cout << "4. Sort strings alphabetically\n";
        cout << "5. Convert uppercase to lowercase\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: concatenateStrings(); break;
            case 2: reverseString(); break;
            case 3: deleteVowels(); break;
            case 4: sortStrings(); break;
            case 5: upperToLower(); break;
            case 6: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 6);

    return 0;
}