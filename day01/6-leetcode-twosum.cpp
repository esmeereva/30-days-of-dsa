//leetcode problem: Two Sum (easy)
// haven't learned hash tables yet so this is what i did without using ai
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int target;
    int n;
    cout << "how many numbers" << endl;
    cin >> n;
    vector<int> nums(n);
    cout << "enter the numbers" << endl;
    for (int i = 0; i < n; i++){
        cin >> nums[i];
    }

    cout << "what is the target " << endl;
    cin >> target;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (nums[i] + nums[j] == target && i != j){
                cout << "[" << nums[i] << "," << nums[j] << "]" << endl;
                exit(0);
            } 
        }
    }


    return 0;
}