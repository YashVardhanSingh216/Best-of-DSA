// 169. Majority Element

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        // BOYER - MOORE ALGORITHM

        int n = nums.size();

        if(n == 1) return nums[0];

        int candidate = nums[0];
        int count = 1;

        for(int i=1; i<n; i++){

            if(nums[i] == candidate){
                count++;
            }

            if(nums[i] != candidate && count > 0){
                count--;
            }

            if(nums[i] != candidate && count == 0){
                candidate = nums[i];
                count = 1;
            }
        }

        // Verification (if required)

        return candidate;
    }
};
