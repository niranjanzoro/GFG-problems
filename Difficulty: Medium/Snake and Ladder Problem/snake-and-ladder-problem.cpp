class Solution {
	public:
	unordered_map<int, int>ld, snake;
	int minThrows(int n, vector<int>& lad, vector<int>& sn) {
		n *= n;
		vector<int>vis(n + 1, false);
		for (int i = 0; i<lad.size(); i += 2)
			ld[lad[i]] = lad[i + 1];
		for (int i = 0; i<sn.size(); i += 2)
			snake[sn[i]] = sn[i + 1];
		queue<pair<int, int>> pq;
		pq.push({0, 1});
		vis[1] = true;
		while (!pq.empty())
			{
			auto [x, y] = pq.front();
			pq.pop();
			if (y == n)
				return x;
			for (int i = 1; i<7; i++)
				{
				int newidx = y + i;
				if (newidx > n)
					continue;
				int next = newidx;
				if (ld.count(newidx))
					next = ld[newidx];
				else if (snake.count(newidx))
					next = snake[newidx];
				if (!vis[next]) {
					pq.push({x + 1, next});
					vis[next] = 1; }
				}
			}
			return - 1;
		}
	};
