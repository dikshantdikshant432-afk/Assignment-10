#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int nums[] = {1, 2, 3, 1};
    int n = sizeof(nums) / sizeof(nums[0]);

    unordered_set<int> s;

    for (int i = 0; i < n; i++) {
        if (s.count(nums[i])) {
            cout << "true";
            return 0;
        }

        s.insert(nums[i]);
    }

    cout << "false";

    return 0;
}
