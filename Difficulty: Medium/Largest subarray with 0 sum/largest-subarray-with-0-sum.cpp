class Solution {
	public:
	int maxLength(vector<int>& arr) {
		// code here
		unordered_map<long long, int>mp;
		int n = arr.size();
		int res = 0;
		mp[0]=-1;
		long long sum = 0;
		for (int i = 0; i<n; i++)
			{
			sum += arr[i];
			if (mp.count(sum))
				res = max(res, i - mp[sum]);
			else
				mp[sum] = i;
		}
		return res;
	}
};
