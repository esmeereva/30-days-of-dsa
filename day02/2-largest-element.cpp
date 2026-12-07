// find and print largest element of vector

#include<stdio.h>
#include<vector>
using namespace std;

int main(){
    vector<int> v = {1,2,4,5,3};
    int largest = v[0];
    for (int i : v){
        if (i > largest){
            largest = i;        
        }
    }
    printf("Largest: %d\n", largest);
    return 0;
}