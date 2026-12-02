#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> numbers = {2, 7, 11, 15};

    for (int i = 0; i < numbers.size(); i++) {

        cout << "Index: " << i;
        cout << " Value: " << numbers[i] << endl;

    }

    return 0;
}