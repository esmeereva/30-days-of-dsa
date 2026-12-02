#include <iostream>
#include <string>
#include <iomanip> // Needed for setprecision() to show decimal accuracy

using namespace std;

int main() {
    // 1. WHOLE NUMBERS: int vs long long
    // int holds up to ~2.14 billion (2,147,483,647)
    int normalCoins = 2000000000;
    int overflowCoins = normalCoins + 1000000000; // Exceeds int limit! Wraps around to negative
    long long safeCoins = 2000000000LL + 1000000000LL; // long long holds up to ~9 quintillion

    cout << "--- 1. WHOLE NUMBERS ---" << endl;
    cout << "int (within limit): " << normalCoins << endl;
    cout << "int (overflow bug!): " << overflowCoins << endl;
    cout << "long long (safe):   " << safeCoins << endl << endl;

    // 2. DECIMALS: float vs double
    // float is accurate to ~6-7 digits; double is accurate to ~15 digits
    float f_pi = 3.141592653589793f;
    double d_pi = 3.141592653589793;

    cout << "--- 2. DECIMALS (PRECISION) ---" << endl;
    cout << fixed << setprecision(15); // Show 15 decimal places
    cout << "float  (loses accuracy): " << f_pi << endl;
    cout << "double (stays accurate): " << d_pi << endl << endl;

    // 3. SINGLE CHARACTER vs TEXT: char vs string
    // char uses single quotes '' and actually stores a number (ASCII code) underneath
    char letter = 'A';
    char nextLetter = letter + 1; // Adding 1 to 'A' (65) gives 66 ('B')
    string word = "DSA";

    cout << "--- 3. CHARACTERS & TEXT ---" << endl;
    cout << "char:        " << letter << " (ASCII value: " << int(letter) << ")" << endl;
    cout << "char + 1:    " << nextLetter << endl;
    cout << "string:      " << word << " (length: " << word.length() << ")" << endl << endl;

    // 4. CONDITIONS: bool (true/false)
    int score = 85;
    bool passed = (score >= 50); // Evaluates to true (1)

    cout << "--- 4. CONDITIONS (BOOL) ---" << endl;
    cout << "Raw bool value: " << passed << endl;
    if (passed) {
        cout << "Condition check: Student passed!" << endl;
    } else {
        cout << "Condition check: Student failed." << endl;
    }

    //cin 
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << age << endl;


    return 0;
}