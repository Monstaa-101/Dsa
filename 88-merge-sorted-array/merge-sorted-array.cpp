class Solution {
public:
    void merge(vector<int>& nums1, int n, vector<int>& nums2, int m) {
        int sz = nums1.size();
        int i = n-1 ; 
        int j = 0;

        while(i>=0 and j<m){
            if(nums2[j] < nums1[i]){
                swap(nums2[j], nums1[i]);
                i--;
                j++;
            }
            else{
                break;
            }
        }
        
        sort(nums1.begin(), nums1.begin() + n);
        sort(nums2.begin(), nums2.begin() + m);

        for(int k=0; k<m; k++){
            nums1[k+n] = nums2[k];
        }

        }
    
};