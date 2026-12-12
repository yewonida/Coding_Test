#include<vector>
#include<queue>
using namespace std;

void bfs(vector<vector<int>> &dist, vector<vector<int>> &maps){
    queue<pair<int,int>> q;
    q.push({0,0});
    
    int dx[4] = {-1,1,0,0};
    int dy[4] = {0,0,-1,1};
    
    while(!q.empty()){
        auto front = q.front();
        q.pop();
        
        for(int i=0; i<4; i++){
            int nx = front.first + dx[i];
            int ny = front.second + dy[i];
            if(nx >=0 && nx<maps.size() && ny >=0 && ny<maps[0].size()){
                if(maps[nx][ny] == 1 && dist[nx][ny] == -1 ){
                    dist[nx][ny] = dist[front.first][front.second] + 1;
                    q.push({nx,ny});
                }
            }
        }
    }
    
    
    
    
}

int solution(vector<vector<int> > maps)
{
    int answer = 0;
    int n = maps.size(); //세로 
    int m = maps[0].size(); //가로
    
    
   vector<vector<int>> dist(n,vector<int>(m,-1));
   dist[0][0] = 1;
    
    bfs(dist,maps);

    answer = dist[n-1][m-1];
    return answer;
}