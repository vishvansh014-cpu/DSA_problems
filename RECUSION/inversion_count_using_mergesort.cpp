// Time complexity is O(nlogn)
#include<iostream>
#include<vector>
using namespace std;

int merge(vector<int>& arr,int mid ,int st, int end){
    vector<int> temp;
    int i = st, j = mid+1;
    int invercount = 0;

    while(i <= mid && j <= end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
            invercount = invercount + (mid - i + 1);
        }
    }

    while(i <= mid){
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= end){
        temp.push_back(arr[j]);
        j++;
    }
    
    for(int idx = 0; idx < temp.size();idx++){
        arr[idx+st] = temp[idx];
    }
    return invercount;
}

// why int because we have to return the inverse count
int merge_sort(vector<int>& arr, int st, int end){
    int mid = st + (end - st)/2;
    if(st < end ){
       int leftinversioncount = merge_sort(arr, st, mid); // left half
       int rightinversioncount = merge_sort(arr,mid+1,end);

       int invercount = merge(arr, mid, st,end);
       return leftinversioncount + rightinversioncount + invercount;
    }
    return 0;
}

int main(){
    vector<int> arr = {2,9,3,8,5,6};
    int end = arr.size() - 1;

    int ans = merge_sort(arr, 0,end);
    cout << ans <<endl;
    return -1 ;
}