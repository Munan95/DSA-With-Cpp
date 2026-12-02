#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> A = {4, 5, 6, 0, 0, 0};
    vector<int> B = {1, 2, 3};

    int m = 3;
    int n = 3;
    int idx = m + n - 1;
    int i = m - 1;
    int j = n - 1;

    while(i>=0 && j>=0){
        if(A[i] >= B[j]){
            A[idx--] = A[i--];
        }else{
            A[idx--] = B[j--];
        }
    }
    while(j >= 0){
        A[idx--] = B[j--];
    }

    for(int val:A){
        cout << val << " ";
    }
    cout << endl;

    return 0;
}