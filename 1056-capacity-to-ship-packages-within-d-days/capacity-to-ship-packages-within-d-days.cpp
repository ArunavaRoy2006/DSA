int findDays(vector<int> arr, int cap){
    int days=1,load=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]+load>cap){
            days=days+1;
            load=arr[i];
        }
        else{
            load=load+arr[i];
        }
    }
    return days;
}
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);
        while(low<=high){
            int mid=(low+high)/2;
            int numberOfDays = findDays(weights,mid);
            if(numberOfDays<=days){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};