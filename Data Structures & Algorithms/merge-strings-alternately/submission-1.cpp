class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int len_of_word1 = word1.length();
        int len_of_word2 = word2.length();
        int j=0;
        string s = "";
        while(true) {
            if(i < len_of_word1) {
                s += word1[i];
                i++;
            }
            if(j < len_of_word2) {
                s += word2[j];
                j++;
            }
            if(i>=len_of_word1 && j>=len_of_word2) {
                return s;     
            }
        }
        
    }
};