class Solution {
public:
    bool isMonotonic(vector<int>& nums) {

        int inc = true;
        int dec = true;

        for (int i = 1; i < nums.size(); i++) {

            if (nums[i-1] > nums[i])
                inc = false;
            
            if (nums[i-1] < nums[i])
                dec = false;
        }
        return inc || dec;
    }
};