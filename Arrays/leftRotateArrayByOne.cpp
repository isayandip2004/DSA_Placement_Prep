#include<iostream>
#include<vector>
using namespace std;

int main() {

    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6; // need to ini n...

    int temp = arr[0]; // temp = 1

    for(int i = 0; i < n-1; i++) {
        arr[i] = arr[i+1]; // shift everything else to the position left
    }

    arr[n-1] = temp; // saved element right at the end

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}