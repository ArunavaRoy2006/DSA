int summ(vector<int>& arr,int mid){
    int suum=0;
    int n=arr.size();
    for(int i=0;i<n;i++){
        suum = suum + (arr[i] + mid - 1) / mid;
    }
    return suum;
}
class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int low=1,ans;
        int high=*max_element(nums.begin(), nums.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            //int k=summ(nums,mid);
            if(summ(nums,mid)<=threshold){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};