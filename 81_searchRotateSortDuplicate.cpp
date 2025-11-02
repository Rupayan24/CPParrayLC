/*T.C. = O(log n)
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        bool flag = false;

        int st = 0;
        int end = nums.size()-1;

        while(st<=end)
        {
            int mid = (st+end)/2;

            if(nums[mid] == target)
            {
                return true;
            }
            else if(nums[st] == nums[mid] && nums[mid] == nums[end])
            {
                st++;
            }
            else if(nums[mid] >= nums[st])
            {
                if(nums[st] <= target && target <= nums[mid])
                {
                    end = mid-1;
                }
                else
                {
                    st = mid+1;
                }
            }
            else
            {
                if(nums[mid] <= target && target <= nums[end])
                {
                    st = mid+1;
                }
                else
                {
                    end = mid-1;
                }
            }
        }
        return flag;
    }
};
*/