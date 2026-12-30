class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0;
        int r = n-1;
        int sum = 0;
        int Lmax = 0;
        int Rmax = 0;
        
        while(l<r){
            Lmax = max(height[l], Lmax);
            Rmax = max(height[r], Rmax);
            if(Lmax < Rmax){
                sum += Lmax - height[l];
                l++; 
            }
            else{
                sum += Rmax - height[r];
                r--;
            }
        }
        return sum;
    }
};