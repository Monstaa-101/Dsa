class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        // int low = 0;
        // int mid = 0;
        // int high = n-1;

        // while(mid <= high){
        //     if(nums[mid] == 0){
        //         swap(nums[mid], nums[low]);
        //         low++;
        //         mid++;
        //     }else if(nums[mid] == 1){
        //         mid++;
        //     }
        //     else{
        //         swap(nums[mid], nums[high]);
        //         high--;
        //     }
        // }

    // reset the array after counting the elements.
        int zr = 0;
        int one = 0;
        int two = 0;
        for(int num: nums){
            if(num == 0) zr++;
            if(num == 1) one++;
            if(num == 2) two++;
        }
        int i = 0;
        for(i = 0; i<zr; i++){
            nums[i] = 0 ;
        }
        for(i = zr; i<zr+one; i++){
            nums[i] = 1 ;
        }
        for(i = zr+one; i<zr+one+two; i++){
            nums[i] = 2 ;
        }
    }
};