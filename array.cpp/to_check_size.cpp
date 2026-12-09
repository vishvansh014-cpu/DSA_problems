#include<iostream>
using namespace std;

int main(){
    int marks[5] = {3,9,8,4,2};
    cout<<sizeof(marks)<<endl; // this use to check the array will take how many " bits" to store the value
    cout<<sizeof(marks)/sizeof(int); // this use to check the size of array by dividing the total size of array by the size of one element of array
}