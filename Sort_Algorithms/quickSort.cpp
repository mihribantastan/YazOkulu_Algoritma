#include <iostream>
#include <vector>

using namespace std;

int partition(vector<int>& arr, int low, int high){

    int pivot = arr[high]; //ayraç değer seçer

    int i = low - 1; //dizinin berisinden başlar, ayracı koyacağımız yeri bulmamızı sağlar

    for(int j = low; j<=high-1; j++){ //ayraca gelene kadar devam et
        if(arr[j]<pivot){ //bu değer ayraçtan küçükse ayracın solunda kalacağı için i'yi bir arttırırız:
            i++;
            swap(arr[i],arr[j]); //küçük değerleri geri taşıyor
        }
    }

    swap(arr[i+1],arr[high]); //son küçük değerin sağına ayracı yerleştiririz.
    return i + 1;

}

void quickSort(vector<int>& arr, int low, int high){
    if(low<high){ 
        int pi = partition(arr,low,high); //her bir parçayı hesaplar (divide&conquer)

        quickSort(arr,low, pi - 1); //ayracın solundaki parçayı sırala
        quickSort(arr, pi + 1, high); //ayracın sağındaki parçayı sırala
    }
}

int main() {
    vector<int> arr = {10, 7, 8, 9, 1, 5};
    int n = arr.size();
    quickSort(arr, 0, n - 1);
  
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}