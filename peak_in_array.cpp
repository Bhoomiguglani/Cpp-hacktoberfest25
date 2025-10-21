#include <iostream>
#include <vector>
using namespace std;

// Function to find a peak element in the array
int findPeakElement(vector<int>& arr) {
    int low = 0, high = arr.size() - 1;

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] < arr[mid + 1])
            low = mid + 1; // move right
        else
            high = mid;    // move left
    }
    return low; // index of peak element
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int peakIndex = findPeakElement(arr);
    cout << "Peak element is: " << arr[peakIndex] << " at index: " << peakIndex << endl;

    return 0;
}
