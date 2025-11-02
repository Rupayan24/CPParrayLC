/* T.C. = O(nlogn)
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        //sorting the array in descending order so that the largest element comes at the 0th index
        sort(nums.begin(), nums.end(), greater<int>());
        
        int prevEle = nums[0];
        int elecnt = 1;
        

        for(int i = 1; i < nums.size(); i++)
        {
            //checking if there is any duplicate of the previous element 
            if(nums[i] != prevEle)
            {
                elecnt++;
                prevEle = nums[i];
            }
            
            //if count = 3,then we have reached third largest element,so now we can return it
            if(elecnt == 3)
            {
                return nums[i];
            }
        }

        return nums[0];
    }
};
*/