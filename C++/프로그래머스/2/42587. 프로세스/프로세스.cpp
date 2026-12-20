#include <string>
#include <vector>
#include <deque>

using namespace std;

int solution(vector<int> priorities, int location) {
    int answer = 0;
    deque<pair<int,int>> q;
    for(int i=0; i<priorities.size(); i++){
        q.push_back({i,priorities[i]});
    }
    
    while(!q.empty()){
        bool check = true;
        auto front = q.front();
        q.pop_front();
        for(auto k : q){
            if(k.second > front.second){
                check = false;
                break;
            }
        }
        
        if(!check){
            q.push_back(front);
        }
        else{
            answer ++;
            if(front.first == location){
                return answer;
            }
        }
    }
    return answer;
}