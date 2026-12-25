class Solution {
public:
    bool isAlpha(char ch) {
        if(ch >= 'a' && ch <= 'z') 
            return true;
        if(ch >= 'A' && ch <= 'Z')
            return true;
        if(ch >= '0' && ch <= '9')
            return true;
    
        return false;
    }
    
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;
        while(left < right) {
            while(!isAlpha(s[left]) && left < right) 
                left++;
            while(!isAlpha(s[right]) && left < right) 
                right--;

            if(tolower(s[left]) != tolower(s[right])) {
                return false;
            }
            left++;
            right--;

        }
        return true;
        

    }
};
