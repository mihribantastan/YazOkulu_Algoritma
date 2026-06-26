#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> &arr, int x) {
    int low = 0;
    int high = arr.size() - 1;
    while (low <= high) { // Arama aralığını daralt
        int mid = low + (high - low) / 2;

        // mid eleman x'e eşitse, mid indeksini döndür
        if (arr[mid] == x)
            return mid;

        // mid eleman x'ten küçükse, sol yarıyı yoksay ve sağ yarıya bak
        if (arr[mid] < x)
            low = mid + 1;

        // mid eleman x'ten büyükse, sağ yarıyı yoksay ve sol yarıya bak
        else
            high = mid - 1;
    }

    // Eleman bulunamadıysa -1 döndür
    return -1;
}

int main() {
    vector<int> arr = { 2, 3, 4, 10, 40 };
    int x = 10;
    int result = binarySearch(arr, x);
    if(result == -1) cout << "Element is not present in array";
    else cout << "Element is present at index " << result;
    return 0;
}