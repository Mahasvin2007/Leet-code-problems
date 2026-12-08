#include <limits.h>
#include <string.h>

int myAtoi(char* s) {
    int n = (int)strlen(s);
    int i = 0;

    // 1. Ignore leading whitespace
    while (i < n && s[i] == ' ') {
        i++;
    }

    // 2. Determine sign
    int sign = 1;
    if (i < n && (s[i] == '+' || s[i] == '-')) {
        sign = (s[i] == '-') ? -1 : 1;
        i++;
    }

    // 3. Read digits and clamp on 32-bit overflow
    int res = 0;
    while (i < n && s[i] >= '0' && s[i] <= '9') {
        int digit = s[i] - '0';

        // INT_MAX is 2147483647; INT_MIN is -2147483648
        if (res > INT_MAX / 10 || (res == INT_MAX / 10 && digit > 7)) {
            return (sign == 1) ? INT_MAX : INT_MIN;
        }

        res = res * 10 + digit;
        i++;
    }

    return res * sign;
}