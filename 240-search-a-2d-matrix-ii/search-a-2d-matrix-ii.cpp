int bs(vector<int>& arr, int x){
    int n=arr.size();
    int low=0,high=n-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]==x) return 1;
        else if(arr[mid]<x) low=mid+1;
        else high=mid-1;
    }
    return 0;
}
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        for(int i=0;i<n;i++){
            if (bs(matrix[i],target)){
                return true;
            }
            else{
                continue;
            }
        }
        return false;
    }
};