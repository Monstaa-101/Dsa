class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        // vector<int> ans;
        int n = nums1.size();
        unordered_map<int, int> mp;
        
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                mp[nums1[i]+nums2[j]]++;
            }
        }

        int count = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                int target = -(nums3[i] + nums4[j]);
                if(mp.find(target) != mp.end()){
                    count += mp[target];
                }
            }
        }
        return count;

    }
};