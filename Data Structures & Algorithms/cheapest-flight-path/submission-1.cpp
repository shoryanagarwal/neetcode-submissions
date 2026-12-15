class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
        vector<int> dist(n,INT_MAX);

        dist[src]=0;

        int steps=0;
        queue<pair<int,int>> q;
        q.push({src,dist[src]});
        unordered_map<int,list<pair<int,int>> > adj;
        for(auto flight:flights){
            int u=flight[0];
            int v=flight[1];
            int cost=flight[2];
            adj[u].push_back({v,cost});
        }

        while(!q.empty() && steps<=k){

            int size=q.size();
            for(int i=0;i<size;i++){
                pair<int,int> top=q.front();
                q.pop();

                int node=top.first;
                int cost=top.second;

                for(auto neigh:adj[node]){
                    int next_node=neigh.first;
                    int path_cost=neigh.second;

                    if(dist[next_node]> path_cost+cost){
                        dist[next_node]=path_cost+cost;
                        q.push({next_node,dist[next_node]});
                    }

                }
            }

            steps++;


        }


        if(dist[dst]==INT_MAX){
            return -1;
        }

        return dist[dst];


    }
};
