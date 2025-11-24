#include <iostream>
#include <unordered_map>
using namespace std;

int firstNonRepeating(int arr[], int n) {
    unordered_map<int,int> mp;

    for(int i=0; i<n; i++)
        mp[arr[i]]++;

    for(int i=0; i<n; i++)
        if(mp[arr[i]] == 1)
            return arr[i];

    return -1;
}

int main() {
    int arr[] = {4,5,1,2,0,4};
    int n = 6;

    cout << firstNonRepeating(arr, n);
}
