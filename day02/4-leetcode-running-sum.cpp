// problem 1480 of leetcode: running sum of 1d array

#include <bits/stdc++.h>
using namespace std;        

int main(){
    vector<int> v = {1, 2, 3, 4, 5};
    vector<int> ans;
    int sum = 0;
    for (int i : v){
        sum = sum + i;
        ans.push_back(sum);
    }
    printf("Running Sum: ");
    for (int i : ans){
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}