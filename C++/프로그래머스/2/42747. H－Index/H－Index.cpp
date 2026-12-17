#include <string>
#include <vector>
#include <unordered_set>


using namespace std;

int solution(vector<int> citations) {
    int answer = 0;
    unordered_set<int> LowArr;
    
    // int LowCount =0; 
    for(int i =0; i<citations.size()+1; i++){
        int HighCount =0; 
        for(int j=0; j<citations.size(); j++){
            if(citations[j] >= i ){
                HighCount++;
            }else{
                LowArr.insert(citations[j]);
            }
        }
        
        if(HighCount >= i){
            if(answer < i){
                answer = i;
            } 
        }
    }
    return answer;
}