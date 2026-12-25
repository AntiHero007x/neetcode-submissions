class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        string s = "";

        int len_word1 = word1.length();
        int len_word2 = word2.length();

        while(true) {
            if(i<len_word1) {
                s += word1[i];
                i++;
            }
            if(j<len_word2) {
                s += word2[j];
                j++;
            }
            if(i>=len_word1 && j>=len_word2) {
                break;
            }
        }
        return s;
    }
};