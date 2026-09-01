class Solution {
	public:
	int longestSubarray(vector<int>& arr, int k) {
		unordered_map<long long, int>mp;
		int n = arr.size();
		int res = 0;
		mp[0] = -1;
		long long sum = 0;
		for (int i = 0; i<n; i++)
			{
			sum += arr[i];
			if (!mp.count(sum))
				mp[sum] = i;
			if (mp.count(sum - k))
				res = max(res, i - mp[sum - k]);
		}
		return res;
	}
};
