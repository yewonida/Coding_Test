#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(vector<int> scoville, int K) {
    int answer = 0;
    priority_queue<int, vector<int>, greater<int>>  q;
    
    for(int i=0; i<scoville.size(); i++){
        q.push(scoville[i]);
    }
    while(q.top() < K){
        int LowerFood = q.top();
        q.pop();
        if(q.empty()){
            return -1;
        }
        int LowFood = q.top();
        q.pop();
        
        answer++;
        
        int Food = LowerFood + (LowFood*2);
        q.push(Food);
    }
    
    
    return answer;
}