#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void nextPermutation(vector<int>& a) {
    int n = a.size();
    int piv = -1;
    for (int i = n - 2; i >= 0; i--) { // step-1 find piv
        if (a[i] < a[i + 1]) {
            piv = i;
            break;
        }
    }
    if (piv == -1) { // piv not found then reverse array
        reverse(a.begin(), a.end());
        return;
    }
    for (int i = n - 1; i > piv; i--) { // step-2 swap piv
        if (a[i] > a[piv]) {
            swap(a[piv], a[i]);
            break;
        }
    }
    int i = piv + 1;
    int j = n - 1;
    while (i <= j) { // reverse rest of array
        swap(a[i], a[j]);
        i++;
        j--;
    }
    return;
}

int main(){
    vector<int> a = {1,2,3,6,5,4};

    nextPermutation(a);

    for(int val:a){
        cout <<val<<" ";
    }
    cout<<endl;

    return 0;
}