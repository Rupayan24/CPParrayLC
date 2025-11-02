/*T.C.= O(nlogn)

//as per question majority element is the element which appears more than n/2 times.
//so by sorting we get sorted array, now if we just return the value of nums[n/2], we will get the majority element 
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(),nums.end());

        return nums[n/2];
    }
};
*/