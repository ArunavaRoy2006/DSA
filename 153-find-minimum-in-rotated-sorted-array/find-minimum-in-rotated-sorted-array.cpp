class Solution {
public:
    int findMin(vector<int>& nums) {
       int low=0, high=nums.size()-1;
       int ans;
       if(low==high) return nums[low];
       while(low<high){
        int mid=(low+high)/2;
        if(nums[mid]>nums[high]){
            low=mid+1;
        }
        else{
            high=mid;
        }
        if(high==low+1){
            break;
        }
       } 
       ans=min(nums[low],nums[high]);
       return ans;
    }
};