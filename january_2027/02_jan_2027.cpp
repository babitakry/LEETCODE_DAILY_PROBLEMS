// 1796. Second Largest Digit in a String

#include <string>
using namespace std;


class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for (char ch : s) {
            int digit = ch - '0';
            if (digit >= 0 && digit <= 9) {
                if (digit > first) {
                    second = first;
                    first = digit;
                } else if (digit > second && digit < first) {
                    second = digit;
                }
            }
        }

        return second;
    }
};