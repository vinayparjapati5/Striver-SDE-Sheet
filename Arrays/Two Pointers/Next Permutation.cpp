/*
•	Find the first decreasing element from the right, then swap it with the next greater element from the right side.
•	Reverse the suffix after that index to get the next lexicographically greater permutation.
•	Time Complexity: O(n), Auxiliary Space: O (1)

*/

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();

        int indx = -1;

        for(int i=n-2; i>=0; i--){
            if(nums[i]<nums[i+1]){
                indx = i;
                break;
            }
        }

        for(int i=n-1; i>=0 && indx!=-1; i--){
            if(nums[i]>nums[indx]){
                swap(nums[i],nums[indx]);
                break;
            }
        }

        reverse(nums.begin()+indx+1, nums.end());



        
    }
};