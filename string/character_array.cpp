#include<iostream>
using namespace std;

int main(){
    // """""""""""""""""""""""""" Initialization of character array """"""""""""""""""""""""""""""""
    char str[] = {'a','b','c'};  //abc≡@ the extra part is garbage value from memory
    cout<< str << endl;
 
    char str[] = "hello vansh"; // these are called STRING LITERALS 
    cout<< str<<endl;

    char str[] = {'a','b','c','\0'};  //NO garbage value from memory due this NULL CHARACTER(\0)
    cout<< str << endl;

    // """""""""""""""""""""""""" difference detween integer array & character array"""""""""""""""""""
    int arr[] = {0,1,6,8};
    char str[] = {'a','b','c'};

    cout<<arr<<endl; // this return the memory address 
    cout<<str<<endl; // this return the string arr element 


    """"""""""""""""""""""""""ISSUE, while enter a string/word/phrase that take by a user """"""""""""""""""""""
    char str[100];
    
    cout<<"enter a number: ";
    cin>> str;                 // when we take an input from user if it write a phrase/ sentence/ paragraph then it return only the first word

    cout<<"output:- "<<str<<endl;

    // """""""""""""""""""""""'" SOLUTION of above problem"""""""""""""""""""""""""""""""
    // cin.getline(str,len,delim?)
    // str: the name of the character array
    // len: the length (e.g:- char str[100], 100 is the length)
    // delim: full form delimit without delim if we press Enter then it dees not return further word/ sentence with delim after (.) full stop it will terminate
    char str[100];
    
    cout<<"enter a number: ";
    cin.getline(str, 100,'$');                

    cout<<"output:- "<<str<<endl;
    return 0;
}