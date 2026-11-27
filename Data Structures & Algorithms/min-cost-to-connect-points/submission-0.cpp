class Solution {
private:

    int find(int x,vector<int> &parent){
        if(parent[x]==x){
            return x;
        }

        return parent[x]=find(parent[x],parent);

    }


    bool unite(int a,int b,vector<int> &parent,vector<int> &size){

        int parent_a=find(a,parent);
        int parent_b=find(b,parent);

        if(parent_a==parent_b){
            return false;
        }

        if(size[parent_a]>=size[parent_b]){
            parent[parent_b]=parent_a;
            size[parent_a]+=size[parent_b];
        }
        else{
            parent[parent_a]=parent_b;
            size[parent_b]+=size[parent_a];
        }


        return true;


    }


public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<int> parent(points.size()),size(points.size(),1);

        for(int i=0;i<points.size();i++){
            parent[i]=i;
        }
        int ans=0;
        int count=0;

        vector<tuple<int,int,int>> store; //wt,x,y

        for(int i=0;i<points.size()-1;i++){
            for(int j=i+1;j<points.size();j++){
                int weight=abs(points[i][0]-points[j][0])+abs(points[i][1]-                points[j][1]);

                store.push_back({weight,i,j});
            }
        }


        sort(store.begin(),store.end());

        for(auto [weight,x,y]:store){
            
            if(unite(x,y,parent,size)){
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
