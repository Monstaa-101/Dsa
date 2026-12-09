class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        
        // Brute force O(N2)
        // for(int i=0; i<nums.size(); i++){
        //     int val = nums[i];
        //     for(int j=i+1; j<nums.size(); j++){
        //         if (val==nums[j]) return true;
        //     }
        // }
        // return false;

        //using unordered set but T->O(N) and S->O(N)
        
        // unordered_set<int> set;

        // for(int i=0; i<nums.size(); i++){
        //     int x = nums[i];
            
        //     if(set.find(x) != set.end()) return true;

        //     set.insert(x);
        // }
        // return false;

        //sorting ele;
        sort(nums.begin(), nums.end());
        for(int i=1; i<nums.size(); i++){
            if(nums[i-1] == nums[i]){
                return true;
            }
        }
        return false;

    }
};