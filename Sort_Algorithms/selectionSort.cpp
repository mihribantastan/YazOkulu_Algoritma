#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int> &arr){
    int n=arr.size(); 

    for(int i=0; i<n-1; i++){
        int minInd = i; //en küçük sayının indeksidir

        for(int j=i+1; j<n; j++){ //i tane eleman sıralı olduğu için i+1'den başlar
            if(arr[j] < arr[minInd]){  //en küçük sayıyı seçmemizi sağlar
                minInd = j;
            } 
        }

        swap(arr[i],arr[minInd]); //yeni en küçük sayıyı sıralı diziye ekleriz
    }
}

void printVector(const vector<int>& arr) {
    for (int num : arr)
        cout << " " << num;
} 

int main(){
vector<int> arr = {64, 25, 12, 22, 11};

   cout << "Original array: ";
    printVector(arr); 

    selectionSort(arr);

    cout << "\nSorted array: ";
    printVector(arr);

    return 0;
}