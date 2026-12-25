class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int firstCount=0, secondCount=0;
        int first = 0, second = 1;
        for(int num : nums){
            if(num == first) firstCount++;
            else if(num == second ) secondCount++;
            else if(firstCount == 0){
                first = num;
                firstCount = 1;
            }
            else if(secondCount == 0){
                second = num;
                secondCount = 1;
            }
            else{
                firstCount--;
                secondCount--;
            }
        }

        vector<int> ans;
        firstCount = secondCount = 0;
        for(int num : nums){
            if(num == first) firstCount++;
            if(num == second) secondCount++;
        }

        int freq = (nums.size())/3;

        if(firstCount > freq) ans.push_back(first);
        if(secondCount > freq) ans.push_back(second);

        return ans;
    }
};