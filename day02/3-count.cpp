// count numbers greater than 10

#include <iostream>
#include <vector>
using namespace std;    

int main(){
    vector<int> v = {1, 2, 3, 4, 5, 11, 12, 13};
    int count = 0;
    for (int i : v){
        if (i > 10){
            count++;
        }
    }
    printf("Count: %d\n", count);
    return 0;
}