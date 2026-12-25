class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int largest = nums[0];
        int minProd = nums[0];
        int maxProd = nums[0];

        for(int i=1; i<n ; i++){
            if(nums[i] < 0){
                swap(minProd, maxProd);
            }

            maxProd = max(maxProd * nums[i], nums[i]);
            minProd = min(minProd * nums[i], nums[i]);

            largest = max(maxProd, largest);

        }
        return largest;
    }
};