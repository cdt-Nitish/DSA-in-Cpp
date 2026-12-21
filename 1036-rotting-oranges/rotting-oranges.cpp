class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int time=0;
        int fresh=0;

        queue<pair<pair<int,int>,int>>q;
        vector<vector<int>>vis(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
          for(int j=0;j<m;j++){
            if(grid[i][j]==2){
              q.push({{i,j},0});
              vis[i][j]=1;
            }else if(grid[i][j]==1){
              fresh++;
            }
          }
        }
        if(fresh==0) return 0;
        int dr[]={-1,0,1,0};
        int dc[]={0,-1,0,1};
        int rotten=0;

        while(!q.empty()){
          int r=q.front().first.first;
          int c=q.front().first.second;
          int t=q.front().second;

          q.pop();
          time=max(time,t);
          for(int i=0;i<4;i++){
            int nr=r+dr[i];
            int nc=c+dc[i];

            if(nr>=0 && nr<n && nc>=0 && nc<m && vis[nr][nc]==0 && grid[nr][nc]==1){
              q.push({{nr,nc},t+1});
              vis[nr][nc]=1;
              rotten++;

            }
          }

        }
        if(rotten != fresh) return -1;

        return time;

    }
};