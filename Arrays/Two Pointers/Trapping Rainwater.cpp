/*
Initialize two pointers (left, right) and track leftmax and rightmax.
Move the pointer with the smaller maximum height, because water trapped depends on the smaller boundary.
Update the maximum height and calculate trapped water as maxHeight - currentHeight. Add it to total.

Time: O(n) | Space: O(1)
*/

class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        int left = 0, right = n-1, total = 0;

        int leftmax = height[left],rightmax = height[right];

        while(left<right){

            if(leftmax<rightmax){
                left++;
                leftmax = max(leftmax,height[left]);
                total += leftmax-height[left];
            }
            else{
                right--;
                rightmax = max(rightmax,height[right]);
                total += rightmax-height[right];
            }

        }
            
        return total;
        
    }
};