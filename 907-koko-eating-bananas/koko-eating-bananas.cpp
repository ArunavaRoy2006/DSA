long long summ(vector<int>& arr,int mid){
    long long suum=0;
    long long n=arr.size();
    for(long long i=0;i<n;i++){
        suum = suum + (arr[i] + mid-1) / mid;   // formula for ceiling (dont question it)
    }
    return suum;
}
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int low=1,ans;
        int high=*max_element(piles.begin(), piles.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(summ(piles,mid)<=h){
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