#include<iostream>
#include<vector>
using namespace std;


/*
// BRUTE FORCE SOLUTION
vector<int> moveZeros(int n, vector<int> a) {
    vector<int> temp;
    
    // step - 1
    for(int i = 0; i < n; i++){
        if(a[i] != 0 ){
            temp.push_back(a[i]);
        }
    }

    // step - 2
    int nz = temp.size();
    for(int i = 0; i < nz; i++) {
        a[i] = temp[i];
    }

    // step - 3
    for(int i = nz; i<n; i++) {
        a[i] = 0;
    }

    return a;
}
*/

// OPTIMAL APPROACH
vector<int> moveZeros(int n, vector<int> arr) {
    int j = -1;
    for(int i = 0; i<n; i++) {
        if(arr[i] == 0){
            j=i;
            break;
        }
    }

    // no non zero numbers
    if(j == -1)
        return arr;

    for(int i = j+1; i<n;i++) {
        if(arr[i] != 0) {
            swap(arr[i], arr[j]);
            j++;
        }
    }

    return arr;
}

int main(){
    vector<int> arr = {1, 0, 2, 3, 4, 0, 0, 4, 5, 1};

    vector<int> ans = moveZeros(arr.size(), arr);

    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}