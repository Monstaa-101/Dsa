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
    
    // vector pair
        // vector<pair<int, int>> ans;
        // sort(nums.begin(), nums.end());
        // int i = 0;
        // for(int j=0; j<nums.size(); j++){
        //     if(nums[i] != nums[j]){  
        //             ans.push_back({nums[i], j-i});
        //             // freq.push_back(j-i);
        //             i=j;
        //     }
        //     if(j==nums.size() - 1 ){
        //         ans.push_back({nums[i], j-i +1});
        //         // freq.push_back(j-i + 1);
        //     }
        // }
        // sort(ans.begin(), ans.end(), compareByFreq);

        // vector<int> result;
        // for(i=0; i<k; i++){
        //     result.push_back(ans[i].first);
        // }
    
        // return result;

    // sort(nums.begin(),nums.end());
    // vector<int> arr;
    // int i=0;
    // int k=0;
    // for(int j=0; j<nums.size(); j++){
    //     if(nums[i]!= nums[j]){
            
    //         arr[i++] = nums[j];    
    //     }
    // }

    unordered_map<int,int> mp;
    for(int i=0; i<nums.size(); i++){
        mp[nums[i]]++;
    }
    vector<pair<int,int>> arr;
    for(auto i: mp){
        arr.push_back({i.first, i.second});
    }
    //using lambda func to sort arr.second ele in descending order.
    sort(arr.begin(), arr.end(), [](const auto &a, const auto &b){
        return a.second > b.second;
    });

    vector<int> res;
    for(int i=0; i<k; i++){
        res.push_back(arr[i].first);
    }
    return res;
    }
    
};