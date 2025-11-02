/*T.C. = O(n)
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //in case of multiplication two -ve numbers products to a +ve number which needs to be taken into consideration
        int maxProduct = INT_MIN;
        int currProduct = 1;
        //checking from left to right
        for(int i = 0; i < nums.size(); i++)
        {
            
            
            currProduct *= nums[i];
            maxProduct = max(maxProduct,currProduct);

            if(currProduct == 0)
            {
                currProduct = 1;
            }

        }
        //checking from right to left
        currProduct = 1;
        for(int i = nums.size()-1; i >= 0; i--)
        {
           currProduct *= nums[i];
           maxProduct = max(maxProduct,currProduct);

           if(currProduct == 0)
           {
            currProduct = 1;
           }
        }
        //returning the maxProduct from both sides
        return maxProduct;
    }
};
*/