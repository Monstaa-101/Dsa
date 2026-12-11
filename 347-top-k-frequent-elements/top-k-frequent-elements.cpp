class Solution {
public:

    static bool compareByFreq(const pair<int,int> &a, const pair<int,int> &b){
        return a.second > b.second;
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        //sort(nums.begin(), nums.end());
        // vector<int> ans;
        // unordered_map<int, int> mp;
        // int i = 0;
        // int max_e = 0;

        // for(int j = 0; j<nums.size(); j++){
        //     if(mp.find(nums[j]) != mp.end()){
        //         np(nums[j]++);
        //     }
        //     mp.insert(j,[nums[j]]);
        // }
        // for(int i=0; i<; mp.size(); i++){
        //     max_e = max(mp.find(nums[i]), max_e);

        // }
        // for(int i=0; )
        // return ans;
    
        vector<pair<int, int>> ans;
        sort(nums.begin(), nums.end());
        int i = 0;
        for(int j=0; j<nums.size(); j++){
            if(nums[i] != nums[j]){
                    ans.push_back({nums[i], j-i});
                    // freq.push_back(j-i);
                    i=j;
            }
            if(j==nums.size() - 1 ){
                ans.push_back({nums[i], j-i +1});
                // freq.push_back(j-i + 1);
            }
        }
        sort(ans.begin(), ans.end(), compareByFreq);

        vector<int> result;
        for(i=0; i<k; i++){
            result.push_back(ans[i].first);
        }
    
        return result;
    }
    
};