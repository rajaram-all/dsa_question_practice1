
#include <iostream>
#include <map>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    map<int, int> freq; 
  
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    cout << "Number -> Frequency\n";
    for (auto it : freq) {
        cout << it.first << " -> " << it.second << endl;
    }

    return 0;
}


