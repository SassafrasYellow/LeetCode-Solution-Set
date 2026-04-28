#include <iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        if (x % 10 == 0 && x != 0) return false;

        int original = x;
        long reversed = 0;

        while (x > 0) {
            int digit = x % 10;
            reversed = reversed * 10 + digit;
            x /= 10;
        }

        return reversed == original;
    }
};

int main() {
    Solution PalindromeNumber;

    int x = 123; 

    bool result = PalindromeNumber.isPalindrome(x);

    if (result)
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}