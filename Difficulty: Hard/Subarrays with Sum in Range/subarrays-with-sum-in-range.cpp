class Solution {
  public:
    int atleast(int tar,vector<int>&arr)
    {
        int st=0;
        long long sum=0;
        int res=0;
        for(int i=0;i<arr.size();i++)
        {
            sum+=arr[i];
            while(sum>tar)
              sum-=arr[st++];
            res+=i-st+1;
        }
        return res;
    }
    int countSubarray(vector<int>& arr, int l, int r) {
        return atleast(r,arr)-atleast(l-1,arr);
    }
};