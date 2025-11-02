/*T.C. = O(n)
class Solution {
public:
    bool check(vector<int>& nums) {
        //we have to check if the array is in non-descending order or sorted and make cnt++.... if cnt <=1 i.e. it happens only once then return true ... else false

        int n = nums.size();
        int cnt = 0;
        //Checking if the array is in non-descending order
        for(int i = 1; i < n; i++)
        {
            if(nums[i-1]>nums[i])
            {
                cnt++;
            }
        }
        //checking if the array is sorted
        if(nums[n-1] > nums[0])
        {
            cnt++;
        }

        return cnt <=1;
    }
};
*/