/*.	Maximum Subarray
• Keep adding elements to a running sum and update the maximum sum at each step. 
• If the running sum becomes negative, reset it to 0 since it won’t help future subarrays. 
• Time Complexity: O(n), Auxiliary Space: O (1)
*/
class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int n = nums.size();

        int maxsum = INT_MIN;
        int currsum = 0;

        for(int i=0; i<n; i++){
            currsum += nums[i];

            maxsum = max(maxsum,currsum);

            if(currsum<0){
                currsum = 0;
            }
        }
        return maxsum;  
    }
};