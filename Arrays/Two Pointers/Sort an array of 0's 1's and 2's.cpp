/* Sort an array of 0's 1's and 2's
•	Uses Dutch National Flag Algorithm (3-pointer partitioning)  
•	Use three pointers (low, mid, high) to partition the array into 0s, 1s, and 2s in a single pass. Swap elements based on value to move them into their correct regions.
•	Time Complexity: O(n), Auxiliary Space: O (1)
*/

class Solution {
public:
    void sortColors(vector<int>& nums) {
        // DUTCH NATIONAL FLAG ALGORITHM

        int n = nums.size();

        int low = 0, mid = 0, high = n-1;

        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low],nums[mid]);
                low++, mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid],nums[high]);
                high--;
            }

        }
        
    }
};

