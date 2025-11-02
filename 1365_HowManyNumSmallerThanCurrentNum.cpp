/*
//T.C. = O(n+k^2)
//S.C. = O(k)
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> counts(101, 0); // Count of each possible num (0-100)
        int length = nums.size();
        int sum = 0;
        vector<int> answer;
        
        //Count occurences of each number in nums
        for(int i = 0; i < length; i++)
        {
            counts[nums[i]]++;
        }
        //For each number, sum counts of all numbers less than it
        for(int i = 0; i < length; i++)
        {
            sum = 0;
            for(int j = 0; j < nums[i]; j++)
            {
                sum += counts[j];
            }

            answer.push_back(sum); // How many numbers are smaller
        }

        return answer;
    }
};
*/