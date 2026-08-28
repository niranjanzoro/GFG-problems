class Solution {
  public:
    void dijks(vector<vector<pair<int,int>>>& adj,int src,vector<int>&dist)
    {
        dist[src]=0;
        set<pair<int,int>>s;
        s.insert({0,0});
        while(!s.empty())
        {
            auto [dis,node]=*s.begin();
            s.erase(s.begin());
            for(auto [j,wei]:adj[node])
            {
                if(dist[j]>dis +wei)
                {
                    s.erase({dist[j],j});
                    dist[j]=dis+wei;
                    s.insert({dist[j],j});
                }
            }
        }
    }
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        vector<vector<pair<int,int>>>adj(V);
        for(auto &i:edges)
         adj[i[0]].push_back({i[1],i[2]});
         vector<int>dist(V,INT_MAX);
         dijks(adj,0,dist);
         for(int i=0;i<V;i++)
          if(dist[i]==INT_MAX)
           dist[i]=-1;
         return dist;
    }
};
