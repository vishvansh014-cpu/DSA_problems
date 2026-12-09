#include<iostream>
#include<string>
using namespace std;

int main(){
    string str1 = "hello world vansh here ";
    string str2 = "world";

    string str3 = str1 + str2; // concetination
    cout<<str3<<endl;
    cout<< (str1 == str2);              // comprasion 

    cout<<str1.length()<<endl;
    cout<<str1.length()<<endl;
    cout<<str1.length()<<endl;

    // """""""""""""""""""""""""""" same issue why we use getline(str,len,delim)""""""""""""""""""
     
    string str;
    cout<<"Enter a string sentence:- ";

    getline(cin,str);

    cout<<"output: -" <<str;

    // """""""""""""""""""""""""" accessing the specific word from the sting """"""""""""""""""""""
    string str0 = "vanshvishwakarma";
 
    // using for each loop
    for(char cha: str0){
        cout<< cha<<" ";
    }
    // using normal loop 
    for(int i = 0; i<str0.length();i++){
        cout<<str0[i]<<" ";
    }
    return 0;

}