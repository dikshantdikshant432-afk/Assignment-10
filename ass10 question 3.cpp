#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int nums[] = {2, 3, 2, 4, 3, 2};

    unordered_map<int, int> freq;

    for (int x : nums)
        freq[x]++;

    for (int x : nums) {
        if (freq.count(x)) {
            cout << x << " -> " << freq[x]
                 << " times" << endl;

            freq.erase(x);
        }
    }

    return 0;
}
