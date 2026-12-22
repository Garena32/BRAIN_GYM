class Solution {
public:
    long long func(vector<int>&arr, int n, int k){
    long long total=0;
    for(int i=0;i<n;i++){
        total += (arr[i]%k == 0) ?  arr[i]/k : arr[i]/k + 1;

    }
    return total;
}

int minEatingSpeed(vector<int>& arr, int h)
{
    int n = arr.size();
    int ans=INT_MAX;
    int low = 1;
    int high = *max_element(arr.begin(), arr.end());
    while(low<=high){
        int mid=low+(high-low)/2;
        long long fun=func(arr, n, mid);
        if(fun>h) low = mid+1;
        else if(fun<=h){
            ans=min(ans, mid);
            high=mid-1;
        }
    }
    return ans;
}
};