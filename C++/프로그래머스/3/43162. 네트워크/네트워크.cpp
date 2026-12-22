#include <string>
#include <vector>

using namespace std;

void dfs(int start, vector<bool> &visited,vector<vector<int>> &computers){
    
    visited[start] = true;
    
    for(int i=0; i<visited.size(); i++){
        if(computers[start][i] == 1 && !visited[i] ){
            dfs(i,visited,computers);
        }
    }
    
}

int solution(int n, vector<vector<int>> computers) {
    int answer = 0;
    vector<bool> visited(n,false);
    bool check = true;
    int start = 0; 
    
    while (check){
        bool check2 = true;
        
        //방문을 안한게 있는가?
        for(int i=0; i<visited.size(); i++){
            if(!visited[i]){
                start = i;
                check2 = false;
                break;
            }  
        }
        // 모두 다 true 였나??
        if(check2){
            check = false;
            break;
        }
        // dfs 들어가기 전에 +1 
        answer ++;
        // 연결되어 있는 애들 전부 true로 
        dfs(start,visited,computers);
    }
        
    return answer;
    
}