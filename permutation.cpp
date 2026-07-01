#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void nextPermute(vector<int>& arr) {

    int n = arr.size();
    
    //find pivot
    int i= n-2;
    while (i >= 0 && arr[i] >= arr[i+1]) {
        i--;
    }
    
    //if pivot exist
    if (i >= 0) {
        int j = n - 1;
        while (arr[j] <= arr[i]) {
            j--;
        }
        swap(arr[i], arr[j]);
    }
    
    //reverse
    reverse(arr.begin() + i + 1, arr.end());
}

int main() {
    vector<int> arr = {1, 2, 3};
    nextPermute(arr);
    for (int i : arr) {
        cout << i << " ";
    }
    return 0;
}
