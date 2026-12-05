#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int nums[] = {4, 5, 1, 2, 0, 4};

    unordered_map<int, int> freq;

    for (int x : nums)
        freq[x]++;

    for (int x : nums) {
        if (freq[x] == 1) {
            cout << "First non-repeating element: " << x;
            return 0;
        }
    }

    cout << "No non-repeating element found";

    return 0;
}
