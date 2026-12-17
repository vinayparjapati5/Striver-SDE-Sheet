/*4.	Maximum Product Subarray
• Traverse the array from both directions (prefix & suffix) to handle negative numbers and zeros effectively. 
• Track maximum product at each step since a negative product can turn positive later. 
• Time Complexity: O(n), Auxiliary Space: O (1)
*/

class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int n = nums.size();

        int left = 1, right = 1, maxprod = INT_MIN;

        for(int i=0; i<n; i++){

            if(left==0){
                left=1;
            }
            if(right==0){
                right=1;
            }

            left*=nums[i]; 
            right*=nums[n-i-1];

            maxprod = max(maxprod, max(left,right));

        }
        return maxprod;
    }
};