#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int binarySearch(const vector<int> &arr, int key) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int n, key;
    cout << "Enter size: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter sorted elements: ";
    for (int &x : arr) cin >> x;
    cout << "Enter key: ";
    cin >> key;
    int res = binarySearch(arr, key);
    if (res != -1) cout << "Found at index " << res << endl;
    else cout << "Not found" << endl;
    return 0;
}
