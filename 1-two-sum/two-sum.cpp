class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //unordered_map<int,int> mp;
        // for (int i=0; i<nums.size(); i++){
        //     mp[nums[i]] = i;
        // }
        // for(int i=0; i<nums.size(); i++){
        //     int ele = target - nums[i];
        //     if(mp.find(ele) != mp.end()){
        //         if(mp[ele] != i ){
        //             return {i, mp[ele]};
        //         }
        //     }
        // }
        // return {};


        // int n = nums.size();
        // vector<int> ans(n);
        // for(int i=0; i<n; i++){
        //     ans[i] = nums[i];
        // }
        // sort(nums.begin(), nums.end());
        // int i = 0;
        // int j = nums.size() -1;
        // while(i<j){
        //     int sum = nums[i] + nums[j];
        //     if(sum == target) break;
        //     else if(sum>target) j--;
        //     else i++;
        // }
        // vector<int> newans;
        // for(int k=0; k<n; k++){
        //     if(ans[k] == nums[i] or nums[j] == ans[k]) newans.push_back(k); 
        // }
        // return newans;

        unordered_map<int, int> mp;
        for(int i=0; i<nums.size(); i++){
            int second = target - nums[i];
            if(mp.find(second) != mp.end()){
                return {i,mp[second]};
            }
            mp.insert({nums[i],i});
        }
        return {};
    
    }
};