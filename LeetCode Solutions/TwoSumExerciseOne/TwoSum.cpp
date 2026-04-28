#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) { 
        unordered_map<int, int> seen; //Uses unordered_map to store previously seen numbers and their indexes for O(1) average time.

        for (int i = 0; i < numbers.size(); i++) {
            int needed = target - numbers[i];

            if (seen.find(needed) != seen.end()) {
                return {seen[needed], i};
            }

            seen[numbers[i]] = i;
        }

        return {};
    }
};

int main() {
    Solution TwoSum; 

    vector<int> numbers = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = TwoSum.twoSum(numbers, target);

    cout << "Index: [" << result[0] << ", " << result[1] << "]" << endl; //Doesn't work if the result is empty.
    return 0;
}