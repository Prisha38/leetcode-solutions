class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int sign = 1;
        long long num = 0;

        // Step 1: Skip leading spaces
        while (i < s.length() && s[i] == ' ') {
            i++;
        }

        // Step 2: Check the sign
        if (i < s.length() && s[i] == '-') {
            sign = -1;
            i++;
        }
        else if (i < s.length() && s[i] == '+') {
            i++;
        }

        // Step 3: Convert digits into number
        while (i < s.length() && s[i] >= '0' && s[i] <= '9') {

            num = num * 10 + (s[i] - '0');

            // Step 4: Check integer limits
            if (num * sign > INT_MAX) {
                return INT_MAX;
            }

            if (num * sign < INT_MIN) {
                return INT_MIN;
            }

            i++;
        }

        return num * sign;
    }
};