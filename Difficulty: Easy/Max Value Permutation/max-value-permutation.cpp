class Solution {
  public:
    int maxValue(vector<int> &arr) {
        // code here
        int mod = 1e9 + 7;
        sort(arr.begin(),arr.end());
        int ans=0;
        int n = arr.size();
        for(int i=0;i<n;i++){
            ans+=arr[i]*i;
        }
        return ans%mod;
    }
};