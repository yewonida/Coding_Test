#include <iostream>
#include <vector>
#include <queue> 

using namespace std;

void bfs(vector<vector<bool>> &visited, vector<vector<int>> &maps,int y,int x){
   queue<pair<int,int>> q;
   q.push({y,x});

   int dx[4] = {0,0,1,-1};
   int dy[4] = {1,-1,0,0};

   while(!q.empty()){
        auto front = q.front();
        q.pop();
        for(int i=0; i<4; i++){
            int nx = front.second + dx[i];
            int ny = front.first+ dy[i];
            if(nx>=0 && nx<maps[0].size() && ny>=0 && ny<maps.size() ){
                if(maps[ny][nx] == 1 && !visited[ny][nx]){
                    q.push({ny,nx});
                }
                visited[ny][nx] = true;
            }

        }
   }



}

int main(){
    int T;
    cin >> T;

    //M : 가로 / N : 세로 / K : 배추 위치 개수
    int M,N,K;
    
    for(int i=0; i<T; i++){
        cin >> M >> N >> K;
        vector<vector<int>> maps(N,vector<int>(M,0));
        vector<vector<bool>> visited(N,vector<bool>(M,false));
        int answer =0;
        queue<pair<int,int>> q;
        for(int j=0; j<K; j++){
            int x,y;
            cin >> x >> y;
            maps[y][x] = 1;
        }

        
        for(int n=0; n<N; n++){
            for(int m=0; m<M; m++){
                if(maps[n][m] == 1 && !visited[n][m]){
                    bfs(visited,maps,n,m);
                    answer += 1;
                }
            }
        }

        cout << answer << "\n";
    }

    return 0;
}
