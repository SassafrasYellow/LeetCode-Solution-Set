#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void sortcolors(vector<int>& nums) {
        int red = 0, white = 0, blue = nums.size() - 1;

        while (white <= blue) {
            if (nums[white] == 0) {
                swap(nums[red], nums[white]);
                red++;
                white++;
            }
            else if (nums[white] == 1) {
                white++;
            }
            else {
                swap(nums[white], nums[blue]);
                blue--;
            }
        }
    }
};

int main() {
    Solution Sort;

    vector<int> numbers = {2,0,2,1,1,0,2,1,0,2};

    Sort.sortcolors(numbers);

    for (int num : numbers) {
        cout << num << " ";
    }

    return 0;
}