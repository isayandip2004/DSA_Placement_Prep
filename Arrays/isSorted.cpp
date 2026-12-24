#include<iostream>
#include<vector>
using namespace std;



int isSorted(int n, vector<int> arr) {
    for(int i = 1; i<n; i++) {
         if(arr[i] >= arr[i-1]){
            continue;
        }
        else
            return false;
    }
    return true;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    cout << isSorted(arr.size(), arr);

    return 0;
}