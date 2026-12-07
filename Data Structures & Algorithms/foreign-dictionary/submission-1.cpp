class Solution {

private:
    string solve(unordered_map<char,list<char>> &adj,vector<bool> &visited,vector<int> &indegree,int total){


        queue<char> q;

        for(int i=0;i<26;i++){
            if(indegree[i]==0 && visited[i]==true){
                q.push(i+'a');
            }
        }
        string ans="";

        while(!q.empty()){
            char top=q.front();
            q.pop();

            ans+=top;
            for(auto i:adj[top]){
                indegree[i-'a']--;
                
                if(indegree[i-'a']==0){
                    q.push(i);
                }
                
            
            }


        }   

        if(ans.size()<total){
            return "";
        }

        return ans;





    }




public:
    string foreignDictionary(vector<string>& words) {
      unordered_map<char,list<char>> adj;   
    int i=0;
    int total=0;

    while(i<words.size()-1){

        string word1=words[i];
        string word2=words[i+1];

        int mini_length=min(word1.length(),word2.length());

        for(int j=0;j<mini_length;j++){
            if(word1[j]!=word2[j]){
                adj[word1[j]].push_back(word2[j]);
                break;
            }

            if(word1.length()>word2.length() && word1.substr(0,word2.length())==word2){
                return "";
            }

        }

        i++;


    }

    vector<bool> visited(26,false);

    for(int i=0;i<words.size();i++){
        string word=words[i];

        for(int j=0;j<word.length();j++){
            if(visited[word[j]-'a']==false){
                total++;
                visited[word[j]-'a']=true;
            }
        }

    }


    vector<int> indegree(26,0);

    for(auto i:adj){
        for(auto neigh:i.second){
            indegree[neigh-'a']++;
        }
    }

    string ans=solve(adj,visited,indegree,total);



    return ans;
    




    }
};
