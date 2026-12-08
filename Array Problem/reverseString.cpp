#include <bits/stdc++.h>
using namespace std;

int main(){

    string str;

    getline(cin,str);
    
    cout<<str<<" ";
    cout<<endl;

    reverse(str.begin(), str.end()); //reverse charecter

    cout << str <<endl;

    return 0;
}