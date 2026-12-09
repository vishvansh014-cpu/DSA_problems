 // Question: Book Allotment Problem is:
// there are N number of books and M number of students. The task is to allocate all the books to M students such that the maximum number of pages assigned to a student is minimum. 
// Each book will be allocated to exactly one student.
// Each student has to be allocated at least one book.
// The allocation should be in contiguous order,
// for example: A student cannot be allocated book 1 and book 3, skipping book 2.
// calculate the minimum number of pages that can be allocated to a student.

#include<iostream>
#include<vector>
using namespace std;

bool isValid(vector<int> arr, int n , int m, int maxAllowedPages){
    int student = 1 , pages = 0; 
    for(int i = 0; i < n; i ++){
        if(arr[i]> maxAllowedPages){
            return False;
        }
        if(pages + arr[i] <= maxAllowedPages){
            pages += arr[i];
        }
        else{
            student++;
            pages = arr[i];
        }
    }
    return student > m ? false: true; // ?: is the terniay operator used for the if - else condition in c++  
}

book_allotment_problem(vector<int> &arr,int n,int m){
    int sum = 0;
    for(int i = 0 ; i <n ; i++){
        sum += arr[i];
    }

    int start = 0, end = sum;
    
    while(start <= end){
        int mid = start + (end - start)/2;
        if (isValid(arr,n,m,mid)){
            ans = mid;
            end = mid -1;
        }
        else {
            start = mid + 1;
        }
    }
}

int main(){
    vector<int> arr = {2,1,3,4};
    int n = arr.size();
    int m = 2;

    cout<< "Minimum number of pages allocated to a student is: "<< book_allotment_problem(arr,n,m)<< endl;
    return 0;

}