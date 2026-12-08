#include <bits/stdc++.h>
#include <cctype>  //for use: isalnum() & tolower()
using namespace std;

bool isPalindrome(string str){
    int st = 0;
    int end = str.length()-1;

    while(st <= end){
        if(!isalnum(str[st])){
            st++;
            continue;
        }
        if(!isalnum(str[end])){
            end--;
            continue;
        }
        if(tolower(str[st]) != tolower(str[end])){
            return false;
        }
        st++;end--;
    }
    return true;
}

int main(){

    string str;

    cout<<"Input:";
    getline(cin, str);
    bool pstr = isPalindrome(str);

    cout << str << " ";
    cout << endl;

    reverse(str.begin(), str.end()); // reverse charecter
    cout << str << endl;
    cout << pstr << endl;

    return 0;
}