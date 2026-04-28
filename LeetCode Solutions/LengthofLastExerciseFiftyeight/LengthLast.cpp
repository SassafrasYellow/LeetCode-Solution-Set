#include <iostream>
using namespace std;

class Solution {
public:
    int LastWordLength(string s) {
        int length = 0;
        int i = s.size() - 1;

        while (i >= 0 && s[i] == ' ') i--;

        while (i >= 0 && s[i] != ' ') {
            length++;
            i--;
        }

        return length;
    }
};

int main() {
    Solution LastWord;

    string string = "Luffy is the goat";

    cout << LastWord.LastWordLength(string) << endl;

    return 0;
}