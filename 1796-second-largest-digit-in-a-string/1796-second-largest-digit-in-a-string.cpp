class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int num = c - '0';

                if (num > first) {
                    second = first;
                    first = num;
                }
                else if (num > second && num < first) {
                    second = num;
                }
            }
        }

        return second;
    }
};