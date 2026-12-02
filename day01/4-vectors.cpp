#include <iostream>
#include <vector>
#include <algorithm> // Required for sort()

using namespace std;

int main() {
    // 1. CREATING & TAKING INPUT
    int n;
    cout << "How many numbers do you want to enter? ";
    cin >> n;

    vector<int> nums(n); // Creates a vector with n slots

    cout << "Enter " << n << " numbers separated by spaces: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // 2. LOOPING (Range-based loop to print everything)
    cout << "\n1. Initial vector: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    // 3. ADDING ELEMENTS (push_back)
    nums.push_back(99);
    nums.push_back(5);
    cout << "2. After push_back(99) and push_back(5): ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    // 4. REMOVING THE LAST ELEMENT (pop_back)
    nums.pop_back(); // Removes the 5 at the end
    cout << "3. After pop_back() (removed 5): ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    // 5. INSPECTING PROPERTIES
    cout << "\n--- Inspecting Vector ---" << endl;
    cout << "Size (total items): " << nums.size() << endl;
    cout << "First element:      " << nums.front() << endl;
    cout << "Last element:       " << nums.back() << endl;
    cout << "Is it empty?        " << (nums.empty() ? "Yes" : "No") << endl;

    // 6. SORTING
    sort(nums.begin(), nums.end()); // Ascending (smallest to largest)
    cout << "\n4. Sorted ascending:  ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    sort(nums.begin(), nums.end(), greater<int>()); // Descending (largest to smallest)
    cout << "5. Sorted descending: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    // 7. INDEX LOOP (When you need both position and value)
    cout << "\n--- Final Index & Value Breakdown ---" << endl;
    for (int i = 0; i < nums.size(); i++) {
        cout << "Index " << i << " -> " << nums[i] << endl;
    }

    return 0;
}