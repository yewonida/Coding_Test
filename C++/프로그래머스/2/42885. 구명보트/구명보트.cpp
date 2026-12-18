#include <string>
#include <vector>
#include <algorithm>

using namespace std;

bool compare ( int a, int b){
    return a<b;
}

int solution(vector<int> people, int limit) {
    int answer = 0;
    
    // 작은 순 대로 정렬 
    sort(people.begin(),people.end(),compare);
        
    int high = people.size() -1 ;
    int low = 0;
    
    while (low <= high){
        
        if(people[high] + people[low] > limit){
            high --;
            answer ++;
        }
        else {
            high --;
            low ++;
            answer ++;
        }
        
        
    }

    return answer;
}