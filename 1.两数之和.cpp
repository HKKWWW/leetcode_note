/*
 * @lc app=leetcode.cn id=1 lang=cpp
 *
 * [1] 两数之和
 */

 #include <vector>

// @lc code=start
class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::vector<int> result;
        int size = nums.size();
        for (int i = 0; i < size; i++)
        {
            for (int k = 0; k < size; k++)
            {
                if(k != i && nums[k] == target-nums[i]) 
                {
                    result.push_back(i);
                    result.push_back(k);
                    return result;
                }
            }
            
        }
        return result;
    }
};
// @lc code=end

