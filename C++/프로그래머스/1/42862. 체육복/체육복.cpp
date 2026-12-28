#include <string>
#include <vector>
#include <algorithm> 

using namespace std;



int solution(int n, vector<int> lost, vector<int> reserve) {
    int answer =0;
    
    vector<int> count(n,1);
    
    //도둑 맞은 
    for(int i=0; i<lost.size(); i++){
        count[lost[i] -1] --;
    }
    
    //여벌 체육복
    for(int i=0; i<reserve.size(); i++){
        count[reserve[i] -1] ++;
    }
    
    for(int i=0; i<n; i++){
        if(count[i] == 0){
            if(count[i-1] == 2 && n>0){
                count[i] ++;
                count[i-1] --;
                continue;
            }
            if(count[i+1] == 2 && i<n-1){
                count[i] ++; 
                count[i+1] --;
                continue;
            }
        }
    }
    
    for(int i =0; i<n; i++){
        if(count[i] >= 1){
            answer++;
        }
    }
    
    return answer;
}