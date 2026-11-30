class Solution {
private:
    bool isAlphaNumeric(unsigned char c) {
        return     (c >= 'A' && c <= 'Z') 
                || (c >= 'a' && c <= 'z')
                || (c >= '0' && c <= '9');
    }

public:
    bool isPalindrome(string s) {
        bool isPal = true;
        int stringSize = (int)s.size();
        int i = 0;
        int j = stringSize - 1;
        while(i < j) {
            while(i < j && !isAlphaNumeric(s[i]))
                ++i;
            while(i < j && !isAlphaNumeric(s[j]))
                --j;

            if(std::tolower(s[i]) != std::tolower(s[j])) {
                isPal = false;
                break;
            }

            ++i;
            --j;
        }

        return isPal;
    }
};
