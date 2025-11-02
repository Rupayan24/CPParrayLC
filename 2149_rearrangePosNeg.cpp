/*T.C. = O(n)
//in this question +ve no is placed at 0th index, -ve no at 1st place, +ve no at 2nd place and so on
//so after putting elements we will have to jump idx values by 2
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int pi = 0;
        int ni = 1;

        vector<int> res(nums.size(), 0);
        

            for( int n : nums)
            {
                if(n > 0)
                {
                    res[pi] = n;
                    pi += 2;
                }

                else
                {
                    res[ni] = n;
                    ni += 2;
                }
            }

            return res;
    }
};
*/