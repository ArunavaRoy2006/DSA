class Solution {
public:
    int search(vector<int>& nums, int k) {
        int n=nums.size();
        int low=0,high=n-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==k){
                return true;
            }
            // Handle duplicates
            if(nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
                continue;
            }
            //left is sorted
            if(nums[low]<=nums[mid]){
                if(nums[low]<=k && nums[mid]>=k){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
            //right is sorted
            else{
                if(k>=nums[mid] && nums[high]>=k){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        }
        return false;
    }
};