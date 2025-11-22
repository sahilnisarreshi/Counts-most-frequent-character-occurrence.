#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std ;
int main (){
    string str ="leetcode";
    vector<int>arr(26,0);
    // puting characters in there box eg a at 0 ---> means 1 if a is present again we increse it to 2
    for(int i=0;i<str.length();i++){
        char ch = str[i];
        int ascii = (int)ch;
        arr[ascii-97]++;
    }
    // counting which is the max no;
    int max =0;
    for(int i=0;i<26;i++){
        if(max<arr[i]) max=arr[i];
    }
    // printing the character present at maximum time
    for(int i=0;i<26;i++){
        if(arr[i]==max){
            int ascii = i+97;
            char ch = (char)ascii;
            cout<<ch<<" "<<max<<endl;
        }
    }
}