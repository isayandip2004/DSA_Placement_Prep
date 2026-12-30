#include<iostream>
#include<vector>
using namespace std;

int linearSearch(int n, int num, vector<int> &arr) {
    for(int i = 0; i<n; i++) {
        if(arr[i] == num)
            return i;
    }
    return -1;
}

int main(){

    vector<int> arr = {6, 7, 8, 9, 10};

    int num = 8;
    int n = arr.size();

    int index = linearSearch(n, num, arr);

    if(index != -1) {
        cout << "Element found at index: " << index;
    }
    else{
        cout << "Elment not found";
    }

    return 0;
}