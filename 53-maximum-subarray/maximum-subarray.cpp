class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // O(N2)
        // int maxSum = INT_MIN;
        // for(int i=0; i<nums.size(); i++){
        //     int currSum = 0;
        //     for(int j=i; j<nums.size(); j++){
        //         currSum += nums[j];
        //         maxSum = max(currSum, maxSum);
        //     }
        // }
        // return maxSum;

        // O(N) kadanes algo
        // int maxSum = INT_MIN;
        // int currSum = 0;
        // for(int i=0; i<nums.size(); i++){
        //     currSum += nums[i];
        //     maxSum = max(maxSum, currSum);
        //     if(currSum < 0) currSum = 0;
        // }
        // return maxSum;
    
        // also kadaens algo:
        // int maxSum = nums[0];
        // int currSum = nums[0];
        // for(int i=1; i<nums.size(); i++){
        //     currSum = max(nums[i], currSum + nums[i]);
        //     maxSum = max(maxSum, currSum);
        // }
        // return maxSum;
    
    int maxEle = nums[0];
    int currMax = nums[0];
    for(int i=1; i<nums.size(); i++){
        currMax = max(nums[i], currMax + nums[i]);
        maxEle = max(maxEle, currMax);
    }
    return maxEle;
    
    // int maxSum = INT_MIN;
    // int currSum = 0;
    // for(int i=0; i<nums.size(); i++){
    //     if(currSum < 0){
    //         currSum = 0;
    //     }
    //     currSum += nums[i];
    //     maxSum = max(maxSum, currSum);
    // }
    // return maxSum;

    }
};