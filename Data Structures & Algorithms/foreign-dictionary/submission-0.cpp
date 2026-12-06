class Solution {
private:

    string solve(vector<int> &indegree,vector<bool> visited,unordered_map<char,list<char>> &adj,int total){

        queue<char> q;
        

        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0 && visited[i]==true){
                
                q.push(i+'a');
            }
        }
        string ans="";

        while(!q.empty()){
            char value=q.front();
            q.pop();

            ans+=value;


            for(auto i:adj[value]){
                indegree[i-'a']--;

                if(indegree[i-'a']==0){
                    q.push(i);
                }
            }

            

            
        }

        if(ans.size() != total) {
                return "";
        }
        

        return ans;


    }




public:
    string foreignDictionary(vector<string>& words) {
        int i=0;

        unordered_map<char,list<char>> adj;
        int total=0; 

        while(i<words.size()-1){
            string word1=words[i];
            string word2=words[i+1];

            
            for(int j=0;j<min(word1.size(),word2.size());j++){

                if(word1.size()>word2.size() && word1.substr(0,word2.size())==word2){
                    return "";
                }

                if(word1[j]!=word2[j]){
                    adj[word1[j]].push_back(word2[j]);
                    break;
                }
            }


            i++;

        }

        vector<bool> visited(26,false);


        for(int i=0;i<words.size();i++){
            for(int j=0;j<words[i].length();j++){
                if(visited[words[i][j]-'a']==false){
                    total++;
                    visited[words[i][j]-'a']=true;
                }
            }
        }


        vector<int> indegree(26,0);

        for(auto it:adj){
            for(auto neigh:it.second){
                indegree[neigh-'a']++;
            }
        }

        string ans=solve(indegree,visited,adj,total);


        return ans;



    }
};
