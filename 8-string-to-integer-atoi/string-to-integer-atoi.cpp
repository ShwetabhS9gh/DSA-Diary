class Solution {
    private:
    int skipSpaces(const string& s,int i){
        if(i>=s.length()|| s[i]!=' '){
            return i;
        }return skipSpaces(s,i+1);
    }
    int parseDigits(const string& s, int i, int sign, long long result) {
        if (i >= s.length() || s[i] < '0' || s[i] > '9') {
            return static_cast<int>(result * sign);
        }
        int digit = s[i] - '0';
        result = result * 10 + digit;
        if (sign == 1 && result >= INT_MAX) return INT_MAX;
        if (sign == -1 && -result <= INT_MIN) return INT_MIN;
        return parseDigits(s, i + 1, sign, result);
    }
public:
    int myAtoi(string s) {
        int i = skipSpaces(s, 0);
        if (i >= s.length()) return 0;
        int sign = 1;
        if (s[i] == '-' || s[i] == '+') {
            sign = (s[i] == '-') ? -1 : 1;
            i++;
        }
        return parseDigits(s, i, sign, 0);
    }
};