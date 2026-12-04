class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
    priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>> pq;

    vector<vector<int>> dist(grid.size(),vector<int> (grid[0].size(),INT_MAX));

        pq.push({grid[0][0],0,0});
        dist[0][0]=grid[0][0];

        int dx[4]={0,0,1,-1};
        int dy[4]={1,-1,0,0};

        

        while(!pq.empty()){
            auto [value,x,y]=pq.top();
            pq.pop();

            if(value>dist[x][y]){
                continue;
            }

            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];

                if(nx<0 || ny<0 || nx >= grid.size() ||                 ny>=grid[0].size() ){
                    continue;
                }

                int newTime=max(value,grid[nx][ny]);

               if(newTime <dist[nx][ny]){
                dist[nx][ny]=newTime;
                pq.push({newTime,nx,ny});
               }
            }



            if(x == grid.size()-1 && y == grid[0].size()-1) {
                return value;
            }


            

        }

        return -1;
    
    }
};
