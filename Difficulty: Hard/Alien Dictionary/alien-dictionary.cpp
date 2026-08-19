class Solution {
	public:
	string findOrder(vector<string> &words) {
		unordered_map<char, int>indeg;
		unordered_map<char, vector<char>> parent;
		for (auto &i:words)
			for (auto &j:i)
				indeg[j] = 0;
		int n = words.size();
		for (int i = 0; i<n - 1; i++)
			{
			int m = min(words[i].length(), words[i + 1].length());
			for (int j = 0; j<m; j++)
				{
				if (words[i][j] != words[i + 1][j])
					{
					parent[words[i][j]].push_back(words[i + 1][j]);
					break;
				}
			}
		}
		for (auto &i:parent)
			{
			for (auto &j:i.second)
				indeg[j]++;
		}
		queue<char>q;
		for (auto &j:indeg)
			if (j.second == 0)
				q.push(j.first);
		string res;
		while (!q.empty())
			{
			char c = q.front();
			q.pop();
			res += c;
			for (auto &j:parent[c])
				{
				indeg[j]--;
				if (indeg[j] == 0)
					q.push(j);
			}
		}
		return indeg.size() == res.length()?res:"";
		
	}
};
