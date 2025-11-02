/*T.C. = O(nlog n)
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        bool flag = false;
        for(int i = 0; i < nums.size()-1; i++)
        //in case of sorting always do nums.size()-1 in place of nums.size() as in that case it will be out of range
        {
         if(nums[i] == nums[i+1])
         
            return true;
         
        }
        return flag; 
    }
};
*/
