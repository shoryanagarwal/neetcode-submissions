class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
        vector<int> dist(n,INT_MAX);
        dist[src]=0;

        queue<pair<int,int>> q;

        q.push({src,dist[src]});
        int steps=0;

        unordered_map<int,list<pair<int,int>>> adj;

        for(auto flight:flights){
            int value_1=flight[0];
            int value_2=flight[1];
            int cost=flight[2];

            adj[value_1].push_back({value_2,cost});


        }


        while(!q.empty() && steps<=k){
            int size=q.size();

            for(int i=0;i<size;i++){ 
                pair<int,int> top=q.front();
                q.pop();

                int node=top.first;
                int cost=top.second;
            

                for(auto i:adj[node]){
                int next_node=i.first;
                int cost_path=i.second;

                if(dist[next_node]>cost_path+cost){
                    dist[next_node]=cost_path+cost;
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
