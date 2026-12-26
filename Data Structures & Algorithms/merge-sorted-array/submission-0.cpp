class Solution {
   public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=m-1;
        int j=n-1;
        int cnt = m + n - 1;
        while(cnt>=0) {
            if(i<0 && j>=0) {
                nums1[cnt] = nums2[j];
                j--;
                cnt--;

            }
            else if(i>=0 && j<0) {
                nums1[cnt] = nums1[i];
                i--;
                cnt--;
            }

            else if(nums1[i] > nums2[j]) {
                nums1[cnt] = nums1[i];
                i--;
                cnt--;
            }
            else {
                nums1[cnt] = nums2[j];
                j--;
                cnt--;
            }
        }
       
    }
};