#include <iostream>
#include <string>  // needed for std::string

using namespace std;

int main() {
    string str1, str2, result;

    cout << "This program will concatenate two strings 3 times.\n\n";

    for (int i = 1; i <= 3; i++) {
        cout << "Attempt " << i << ":\n";

        // Ask for the first string
        cout << "Enter the first string: ";
        getline(cin, str1);

        // Ask for the second string
        cout << "Enter the second string: ";
        getline(cin, str2);

        // Concatenate with a space in between for readability
        result = str1 + " " + str2;

        // Print the result
        cout << "Concatenated string: " << result << "\n\n";
    }

    cout << "Program finished.\n";
    return 0;
}
