#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

void dfs(int start,vector<bool> &visited, vector<vector<int>> &graph){
    visited[start] = true;
    cout << start << " ";
    for(int next : graph[start]){
        if(!visited[next]){
            visited[next] = true;
            dfs(next,visited,graph);
        }
    }
}

void bfs (int start,vector<bool> &visited, vector<vector<int>> &graph){
    queue<int> q; // 줄을 세운다 
    q.push(start); // 시작 정점을 넣음 
    visited[start] = true;

    while(!q.empty()){
        int now = q.front();
        q.pop();
        cout << now << " ";
        for(int next : graph[now]){
            if(!visited[next]){
                visited[next] = true;
                q.push(next);
            }
        }
    }
}
 
int main(){
    int N,M,V;
    cin >> N >> M >> V;

    vector<vector<int>> graph(N+1);

    //그래프
    for(int i=0; i<M; i++){
        int u,v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // 처음 그래프 만들 때 부터 작은 번호 순으로 정렬!
    for(int i=0; i<=N; i++){
        sort(graph[i].begin(), graph[i].end());
    }

    vector<bool> visited_dfs(N+1,false);
    vector<bool> visited_bfs(N+1,false);

    dfs(V,visited_dfs,graph);
    cout << "\n";
    bfs(V,visited_bfs,graph);

    return 0;

}