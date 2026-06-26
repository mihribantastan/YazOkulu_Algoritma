#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> &arr){
    int N = arr.size();
    bool swapped = 0; //çoktan tüm elemanlar sıralandıysa döngülerin devam etmesini engeller
    
    for(int i=0; i<N-1; i++){ //sıralama adımını gösterir
        swapped = 0;
        for(int j=0; j<N-i-1; j++){ //her adımdaki en büyük elemanı yukarı taşıyacak iç döngüdür
            if (arr[j]>arr[j+1]){ //komşu elemanları kıyaslarız
                swap(arr[j],arr[j+1]);
                swapped = 1; 
            }
        }
        if (swapped == 0) //eğer bu adımda hiç eleman yer değiştirmediyse, dizi zaten sıralıdır
            break;
    }
}
    
void printVector(const vector<int>& arr) {
    for (int num : arr) 
        cout << " " << num;
}    

int main()
{
    
    vector<int> arr={ 64, 34, 25, 12, 22, 11, 90 };
    
    bubbleSort(arr);
    
    cout << "sorted vector is:" << endl;
    printVector(arr);
    return 0;

    
}
    