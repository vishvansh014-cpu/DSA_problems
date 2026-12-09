#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int>& arr ,int st,int end){
    int pivot = arr[end];
    int idx = st - 1;   // FIXED

    for(int j = st; j < end; j++){
        if(arr[j] <= pivot){
            idx++;
            swap(arr[idx], arr[j]);
        }
    }

    idx++;
    swap(arr[idx], arr[end]);

    return idx;
}

void Quicksort(vector<int>& arr ,int st,int end){
    if (st < end ){
        int pividx = partition(arr, st, end);
        Quicksort(arr, st, pividx - 1);
        Quicksort(arr, pividx + 1, end);
    }
}

int main(){
    vector<int> arr = {5,2,4,6,1,3};

    Quicksort(arr, 0, arr.size() - 1);  // FIXED

    for(int cal : arr){
        cout << cal << " ";
    }
    cout << endl;

    return 0;
}