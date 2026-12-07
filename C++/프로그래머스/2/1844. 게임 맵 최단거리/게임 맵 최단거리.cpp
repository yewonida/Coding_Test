#include<vector>
#include<queue>
using namespace std;

    

void bfs(vector<vector<int>> maps, vector<vector<int>> &dist){
    
    //상,하,좌,우
    int dx[4] = {0,0,-1,1};
    int dy[4] = {-1,1,0,0};

    queue<pair<int,int>> q;
    q.push({0,0}); 
    
    while(!q.empty()){
        pair<int,int> front = q.front();
        q.pop();
        
        int x = front.first;
        int y = front.second;
        //상하좌우 검사 
        for(int i=0; i<4; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            //상자 밖으로 나가면 안되고, 그 정점이 0이면 안됨
            if (nx >= 0 && nx < maps.size() && ny >= 0 && ny < maps[0].size()) {
                if (maps[nx][ny] == 1 && dist[nx][ny] == -1) {
                    dist[nx][ny] = dist[x][y] + 1;
                    q.push({nx, ny});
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
    
    
    // 지도랑 같은 크기의 판, 전부 -1 (아직 안 감)
    vector<vector<int>> dist(n, vector<int>(m, -1));
    dist[0][0] =1;
    
    bfs(maps,dist);
    
    answer = dist[n-1][m-1];        
        
    return answer;
}