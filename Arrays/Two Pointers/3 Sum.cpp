/*
• Sort the array and fix one element, then use two pointers (j, k) to find pairs whose sum with the fixed element equals zero. 
• Skip duplicates at every step to ensure unique triplets. 
• Time Complexity: O(n²), Auxiliary Space: O (1)

*/

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        int n = nums.size();

        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;

        for(int i=0; i<n; i++){
            if(i!=0 && nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int k=n-1;

            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum>0){
                    k--;
                }
                else if(sum<0){
                    j++;
                }
                else{
                    vector<int>temp = {nums[i],nums[j],nums[k]};
                    ans.push_back(temp);
                    j++;
                    k--;
                    while(j<k && nums[j]==nums[j-1]) j++;
                    while(j<k && nums[k]==nums[k+1]) k--;
                }
            } 
        }

        return ans;
    }
};