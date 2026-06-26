#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int> &arr){
    int temp, n=arr.size();

    for(int i=1; i<n; i++){ //ilk eleman sıralı, 1'den başlarız
        int key = arr[i]; //anahtar değer
        int j = i-1; //karşılaştırcağımız değer anahtar değerin bir gerisindeki eleman olur
        while(j>=0 && arr[j]>key){ //sıralı yerde başa gidene kadar karşılaştırma yaparız
            arr[j+1]=arr[j]; //elemanları sağa kaydır
            j--; //geri git
        }
        arr[j+1]=key; //anahtarı kendisinden küçük elemanın soluna veya böyle bir eleman yoksa başa yerleştir
    }
}

void printVector(const vector<int>& arr) {
    for (int num : arr)
        cout << " " << num;
} 

int main(){

    vector<int> arr = { 12, 11, 13, 5, 6 };

    cout << "Original array: ";
    printVector(arr); 

    insertionSort(arr);

    cout << "\nSorted array: ";
    printVector(arr);

    return 0;

}


