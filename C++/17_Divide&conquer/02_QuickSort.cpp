#include<iostream>
using namespace std;
int partition(int arr[],int st,int end){
    int pivote = arr[end];
    int i = st -1;
    for(int j = st ; j < end;j++){
        if(arr[j] <= pivote){
            i++;
            swap(arr[i],arr[j]);
        }
    }
    i++;
    swap(arr[i],arr[end]);
    return i;
}
void QuickSort(int arr[],int st,int end){
    if(st >= end) return;
    int pivote = partition(arr,st,end);
    QuickSort(arr,st,pivote-1);
    QuickSort(arr,pivote+1,end);

}
int main(){
    int arr[] = {6,3,5,2,7,4};
    QuickSort(arr,0,5);
    for(int i = 0 ; i < 6;i++){
        cout << arr[i] << "  ";
    }
}