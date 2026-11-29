class Solution {
public:
    bool isPalindrome(string s) {
        // remove all non-alphanumeric character (shift to end) and erase those chars at the end
        s.erase( 
            std::remove_if( s.begin(), s.end(), [](unsigned char c)
                            { return !std::isalnum(c); }), 
                 s.end() );

        // now check if the string reads the same forward as backwards
        bool isPal = true;
        int stringSize = (int)s.size();
        for(int i = 0; i < stringSize; ++i) {
            int j = stringSize - 1 - i;
            if(std::tolower(s[i]) != std::tolower(s[j])) {
                isPal = false;
                break;
            }
        }

        return isPal;
    }
};
