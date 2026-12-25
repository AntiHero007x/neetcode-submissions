class Solution {
private:
    bool isalphanum(char ch) {
        if(ch >= 'a' && ch <= 'z') {
            return true;
        }
        if(ch >= 'A' && ch <= 'Z') {
            return true;
        }
        if(ch >= '0' && ch <= '9') {
            return true;
        }
        return false;
    }
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length() - 1;
        while(i < j) {
            while(i < j &&!isalphanum(s[i])) {
                i++;
            }
            while(i < j && !isalphanum(s[j])) {
                j--;
            }
            if(tolower(s[i]) != tolower(s[j])) {
                return false;
            }
            i++;
            j--;
        }
        return true;
        
    }
};
