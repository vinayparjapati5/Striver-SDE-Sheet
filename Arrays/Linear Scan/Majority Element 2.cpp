/*.	Majority Element – II
• Use Boyer-Moore Voting Algorithm (Extended for n/3 majority). 
• Use two candidates with counters to cancel out non-majority elements (Boyer-Moore voting for n/3 case). 
• Re-count occurrences of the candidates to verify if they appear more than ⌊n/3⌋ times. 
• Time Complexity: O(n), Auxiliary Space: O (1)
*/

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size();

        int el1,el2;
        int cnt1 = 0, cnt2 = 0;

        vector<int>ans;

        for(int i=0; i<n; i++){
            if(cnt1==0 && nums[i]!=el2){
                cnt1 = 1;
                el1 = nums[i];
            }
            else if(cnt2==0 && nums[i]!=el1){
                cnt2 = 1;
                el2 = nums[i];
            }
            else if(el2 ==nums[i]){
                cnt2++;
            }
            else if(el1 ==nums[i]){
                cnt1++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }

        cnt1=0, cnt2=0;

        for(int i=0; i<n; i++){
            if(nums[i]==el1){
                cnt1++;
            }
            else if(nums[i]==el2){
                cnt2++;
            }
        }

        if(cnt1>=(n/3)+1){
            ans.push_back(el1);
        }
        if(cnt2>=(n/3)+1){
            ans.push_back(el2);
        }

        return ans;  
    }
};