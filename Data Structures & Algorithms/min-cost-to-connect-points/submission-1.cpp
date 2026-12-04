class Solution {



    private:
        int find(int x,vector<int> &parent){

            if(parent[x]==x){
                return x;

            }

            return parent[x]=find(parent[x],parent);
        }

        bool unite(int x,vector<int> &size,vector<int> &parent,int y){

            int parent_x=find(x,parent);
            int parent_y=find(y,parent);


            if(parent_x==parent_y){
                return false;
            }

            if(size[parent_x]>=size[parent_y]){
                parent[parent_y]=parent_x;
                size[parent_x]+=size[parent_y];
            }

            else if(size[parent_x]<size[parent_y]){
                parent[parent_x]=parent_y;
                size[parent_y]+=size[parent_x];
            }

            return true;

        }


public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<tuple<int,int,int>> store;
        vector<int> parent(points.size());
        vector<int> size(points.size(),1);

        for(int i=0;i<points.size();i++){
            parent[i]=i;
        }




        for(int i=0;i<points.size()-1;i++){
            for(int j=i;j<points.size();j++){
                int distance=abs(points[i][0]-points[j][0])+abs(points[i][1]-                  points[j][1]);
                store.push_back({distance,i,j});
            }
        }
        

        sort(store.begin(),store.end());
        int ans=0;
        int count=0;

        for(auto [weight,x,y]:store){
            if(unite(x,size,parent,y)){
                ans+=weight;
                count++;
            }

            if(count==points.size()-1){
                break;
            }
        }


        return ans;

    }
};
