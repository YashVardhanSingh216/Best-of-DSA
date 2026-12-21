// 88. Merge Sorted Array

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        if (n2 == 0)
            return;

        if(n1 == 1 && nums1[0] < nums2[0]){
            nums1[0] = nums2[0];
            return;
        }

        int index1 = m - 1, index2 = n - 1, last = n + m - 1;

        while (index1 >= 0 && index2 >= 0) {
            if (nums1[index1] > nums2[index2]) {
                nums1[last] = nums1[index1];
                index1--;
                last--;
            } else {
                nums1[last] = nums2[index2];
                index2--;
                last--;
            }
        }

        while (index2 >= 0) {
            nums1[last--] = nums2[index2--];
        }

        return;
    }
};
