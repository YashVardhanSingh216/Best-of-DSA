// 229. Majority Element II

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();

        if (n == 1)
            return {nums[0]};
        if (n == 2 && nums[0] != nums[1])
            return {nums[0], nums[1]};
        if (n == 2)
            return {nums[0]};

        // Boyer-Moore for 2 elements
        int candidate1 = 0;
        int count1 = 0;
        int candidate2 = 0;
        int count2 = 0;

        for (int i = 0; i < n; i++) {

            if (nums[i] == candidate1) {
                count1++;
            } else if (nums[i] == candidate2) {
                count2++;
            } else if (count1 == 0) {
                candidate1 = nums[i];
                count1 = 1;
            } else if (count2 == 0) {
                candidate2 = nums[i];
                count2 = 1;
            } else {
                count1--;
                count2--;
            }
        }

        // cout<<"Candidate1: "<<candidate1<<endl;
        // cout<<"Candidate2: "<<candidate2<<endl;
        if (candidate1 == candidate2)
            return {candidate1};

        vector<int> ans;

        // Verification
        int c1 = 0, c2 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == candidate1)
                c1++;
            if (nums[i] == candidate2)
                c2++;
        }

        if (c1 > n / 3)
            ans.push_back(candidate1);
        if (c2 > n / 3)
            ans.push_back(candidate2);

        return ans;
    }
};
