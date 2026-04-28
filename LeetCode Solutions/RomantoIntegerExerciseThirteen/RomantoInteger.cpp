#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int romaninteger(string romantoint) {
        unordered_map<char, int> values = {
            {'I', 1}, {'V', 5}, {'X', 10},
            {'L', 50}, {'C', 100},
            {'D', 500}, {'M', 1000}
        };

        int total = 0;

        for (int i = 0; i < romantoint.length(); i++) {

            if (i + 1 < romantoint.length() && values[romantoint[i]] < values[romantoint[i + 1]]) {
                total -= values[romantoint[i]];
            } else {
                total += values[romantoint[i]];
            }
        }

        return total;
    }
};

int main() {
    Solution RomantoInteger;

    string Roman = "LDXI";

    cout << RomantoInteger.romaninteger(Roman) << endl;

    return 0;
}