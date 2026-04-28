#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> AddOne(vector<int>& digits) {
        for (int i = digits.size() - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);
        return digits;
    }
};

int main() {
    Solution PlusOne;

    vector<int> digitset= {1, 2, 5, 0};

    vector<int> result = PlusOne.AddOne(digitset);

    for (int num : result) {
cout << num << " " << endl;
    }

    return 0;
}