#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

vector<int> findArrayIntersection(vector<int> &A, int n, vector<int> &B, int m){
    int i = 0;
    int j = 0;

    vector<int> ans;

    while(i<n && j<m){
        if(A[i] < B[j]) {
            i++;
        }
        else if(B[j] < A[i]) {
            j++;
        }
        else {
            ans.push_back(A[i]);
            i++;
            j++;
        }
    }
    return ans;
}

int main(){
    vector<int> A ={1, 2, 3, 4, 5, 6};
    vector<int> B ={2, 3, 4 ,5 ,6, 7, 8};

    vector<int> result = findArrayIntersection(A, A.size(), B, B.size());

    cout << "intersection of arrays: ";

    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }

    return 0;
}