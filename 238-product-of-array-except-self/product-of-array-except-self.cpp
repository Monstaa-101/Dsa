class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // int idx = 0;
        // vector<int> arr;
        // int n = nums.size();
        // for(int j=0; j<n; j++){
        //     int product = 1;
        //     int ele = nums[idx];
        // for(int i=0 ; i<n; i++){
        //     if(nums[i]==ele) continue;
        //     else {
        //         product*=nums[i];
        //     } 
        // }
        // arr.push_back(product);
        // idx++;
        // }
        // return arr;
        
        
    //     int product = 1;
    //     int n = nums.size();
    //     vector<int> arr;
    //     for(int i=0; i<n; i++) arr.push_back(1);

    //     for(int i=0; i<n; i++){
    //         arr[i] = arr[i] * product;
    //         product = product * nums[i];
    //     }

    //     product = 1;
    //     for(int i=n-1; i>=0; i--){
    //         arr[i] = arr[i] * product;
    //         product = product * nums[i];
    //     }
    // return arr;
    // }

    // int i = 0;
    // vector<int> answer ;
    // for(i=0; i<nums.size(); i++){
    //     int p = 1;
    //     for(int j=0; j<nums.size(); j++){
    //         if(j!=i){
    //             p = p * nums[j];
    //         }
    //     }
    //     answer.push_back(p);
    // }
    // return answer;}
    
    // int n = nums.size();
    // vector<int> prefix(n,1);
    // vector<int> suffix(n,1);
    
    // for(int i=1; i<n; i++){
    //     prefix[i] = nums[i-1] * prefix[i-1];
    // }
    // for(int i=n-2; i>=0; i--){
    //     suffix[i] = suffix[i+1] * nums[i+1];
    // }
    // for(int i=0; i<n; i++){
    //     prefix[i] = prefix[i] * suffix[i];
    // }
    // return prefix;
    // }
    
    int n = nums.size();
    vector< int> result(n,1);

    long long int prefix = 1, suffix = 1;
    for(int i=1; i<n; i++){
        result[i] *= prefix * nums[i-1];
        prefix = result[i];
    }
    for(int i=n-2; i>=0; i--){
        result[i] *= suffix * nums[i+1];
        suffix = suffix * nums[i+1]; 
    }
    return result;
    }

}; 