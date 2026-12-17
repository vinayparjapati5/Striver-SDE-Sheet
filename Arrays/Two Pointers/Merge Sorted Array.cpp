/*
•	Start merging from the end of both arrays to avoid overwriting elements in nums1
•	Place the larger element at the last available position and move pointers accordingly.
•	Time Complexity: O(m+n), Auxiliary Space: O (1)

*/

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int k = m+n-1;

        int i=m-1,j=n-1;

        while(j>=0){
            if(i>=0 && nums1[i]>nums2[j]){
                nums1[k--] = nums1[i--];
            }
            else{
                nums1[k--] = nums2[j--];
            }
        }
    }
};