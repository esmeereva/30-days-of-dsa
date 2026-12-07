// sum of all elements in a vector

#include<stdio.h>
#include<vector>
using namespace std;    

int main(){
    vector<int> v = {1, 2, 3, 4, 5};
    int sum = 0;
    for (int i : v){
        sum = sum + i;
    }
    printf("Sum: %d\n", sum);
    return 0;
}