#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int secondLargest(vector<int> &arr, int n) {
    int largest = arr[0];
    int seclar = -1;

    for(int i = 1; i<n; i++){
        if(arr[i] > largest) {
            seclar = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i] > seclar) {
            seclar = arr[i];
        }
    }
    return seclar;
}

int secondSmallest(vector<int> &arr, int n){
    int smallest = arr[0];
    int ssmall = INT_MAX;
    for(int i = 1; i<n; i++){
        if(arr[i] < smallest) {
            ssmall = smallest;
            smallest = arr[i];
        }
        else if(arr[i] != smallest && arr[i] < ssmall) {
            ssmall = arr[i];
        }
    }
    return ssmall;
}

vector<int> getSecondOrderElements(int n, vector<int> a) {
    int seclar = secondLargest(a, n);
    int ssmall = secondSmallest(a, n);
    return {seclar, ssmall};
}

int main() {
    vector<int> arr = {-5, -2, -10, -2, -1};

    vector<int> ans = getSecondOrderElements(arr.size(), arr);

    cout << ans[0] << " " << ans[1];

    return 0;
}