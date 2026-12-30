#include <string>
#include <vector>
#include <stack>

using namespace std;

string solution(string number, int k) {
    string answer = "";
    int mod =0;
    int i ;
    for(i=0; i< number.size(); i++){
        if(answer.empty()){
            answer += number[i];
        } else {
            while(!answer.empty() && answer.back() < number[i] &&  mod < k){
                answer.pop_back();
                mod ++;
            }
                answer += number[i];
        }
        
        if(mod == k){
            break;
        }
    }
    
    while(answer.size() < number.size() -k && i+1 < number.size()){
        answer += number[i+1];
        i++;
    }
    
    while(answer.size() > number.size() -k){
        answer.pop_back();
    }
    
    return answer;
}