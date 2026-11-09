class Solution {
private:
    void dfs(string curr,vector<string> &ans,unordered_map<string,list<string>>& adj){

        while(!adj[curr].empty()){
            string v=adj[curr].front();
            adj[curr].pop_front();

            dfs(v,ans,adj);

        }

        ans.push_back(curr);



    }

public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string,list<string>> adj;
        sort(tickets.begin(),tickets.end());

        for(auto& ticket:tickets){
            string u=ticket[0];
            string v=ticket[1];

            adj[u].push_back(v);
        }



        vector<string> ans;
        dfs("JFK",ans,adj);

        reverse(ans.begin(),ans.end());

        return ans;
    }
};