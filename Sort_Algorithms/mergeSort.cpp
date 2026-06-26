#include <iostream>
#include <vector>
using namespace std;

// iki alt diziyi birleştirir
// birinci alt dizi arr[left..mid]
// ikinci alt dizi arr[mid+1..right]
void merge(vector<int> &arr, int left, int right, int mid){
    int n1 = mid - left + 1; //ilk alt dizinin eleman sayısı
    int n2 = right - mid; //ikinci alt dizinin eleman sayısı

    vector<int> L(n1), R(n2);

    for(int i=0; i<n1; i++){
        L[i]=arr[left+i]; //orijinal diziden elemanları alt dizilere yerleştirir
    }
    for(int j=0; j<n2; j++){
        R[j]=arr[mid+1+j]; //aynı işlem
    }

    int i=0, j=0;
    int k= left; //orijinal dizide değişiklik yapmak için kullanacağız

    while(i<n1 && j<n2){
        if(L[i]<R[j]){ //ilk vektörün ilk değeri ikinci vektörün ilk değerinden küçükse 
            arr[k]=L[i]; //orijinal diziye bu değeri aktar
            i++; //bu elemanı geç(ilerle)
        }
        else { //tam tersiyse
            arr[k]=R[j]; // ikinci vektördeki küçük değeri orijinal diziye aktar
            j++; //ilerle
        }
        k++; //orijinal dizide ilerle
    }

    while(i<n1){ //alt dizilerden eklenmemiş eleman kalmışsa orijinal diziye aktar
        arr[k]=L[i]; 
        i++, k++;
    }

    while(j<n2){ //aynı işlem
        arr[k]=R[j];
        j++, k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right) 
{
    if(left>=right) //inceleyecek eleman kalmaz tüm elemanlar incelendiği için iteratörler ters döner 
        return;
    
    int mid = left + (right-left)/2; //ilk alt dizinin son elemanı
    mergeSort(arr, left, mid);
    mergeSort(arr, mid+1, right); //mid + 1 ikinci alt dizinin ilk elemanı

    merge (arr, left, right, mid); //sortlanan alt dizileri birleştir
}//burada en küçük parçaya kadar iner ve oradan beri sort yaparak birleştirme yapar 

void printVector(vector<int>& arr) 
{
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main(){
    vector<int> arr = { 12, 11, 13, 5, 6, 7 };
    int n = arr.size();

    cout << "Original array: ";
    printVector(arr); 

    mergeSort(arr,0,n-1);

    cout << "Sorted array: ";
    printVector(arr);

    return 0;
}