class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long n=bloomDay.size();
        
        int low=*min_element(bloomDay.begin(),bloomDay.end());
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int ans=high;
        if(n<(long long)m*k) return -1;
        while(low<=high){
            int mid=(low+high)/2;
            int cnt=0,bqt=0;
            for(int i=0;i<n;i++){
                if(bloomDay[i]<=mid){
                    cnt++;
                    if(cnt==k){
                        bqt++;
                        cnt=0;
                    }
                }
                else{
                    cnt=0;
                    continue;
                }
            }
            if(bqt>=m){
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