#include<iostream>
using namespace std;

int n = 6, i;
int arr[] = {2, 3, 4, 5, 6, 10};

int main() {
    int largest = arr[0];

    for(i=0; i<n; i++) {
        if(arr[i] > largest)
        largest = arr[i];
    }

    cout << largest;

    return 0;
}
