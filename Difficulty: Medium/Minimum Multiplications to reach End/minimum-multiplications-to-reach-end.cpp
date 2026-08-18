class Solution {
	public:
	int minSteps(vector<int>& arr, int start, int end) {
		sort(arr.begin(), arr.end());
		vector<int>dist(1000 + 1, INT_MAX);
		queue<pair<int, int>> q;
		q.push({start, 0});
		dist[start] = 0;
		while (!q.empty())
			{
			auto [temp, step] = q.front();
			q.pop();
			if (temp == end)
				return step ;
			for (auto &i:arr)
				{
				int res = i*temp%1000;
				if (step + 1<dist[res])
					{
					q.push({res, step + 1});
					dist[res] = step + 1;
				}
			}
		}
		return - 1;
	}
};
