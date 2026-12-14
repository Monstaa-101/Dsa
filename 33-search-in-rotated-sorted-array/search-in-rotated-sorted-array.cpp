class Solution {
public:
    int search(vector<int>& nums, int target) {
        int idx = -1;
        int n = nums.size();
        int left=0, right= n-1;
        while(right >= left){
            int mid = left + (right-left)/2;
            if(nums[mid] == target) return mid;

            else if(nums[mid] >= nums[left]){
                if(nums[left] <= target && nums[mid]> target ){
                    right = mid - 1;
                }
                else left = mid + 1;
                
            }

            else if(nums[mid] < nums[right]){
                if(nums[mid] < target && target<=nums[right]){
                    left = mid + 1;
                }
                else right = mid -1;
            }
            
        }
        return idx;
    }
};