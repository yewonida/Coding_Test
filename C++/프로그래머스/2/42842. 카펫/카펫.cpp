#include <string>
#include <vector>

using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer;
    
    int x=0; 
    int y=0;
    
    for(int i=1; i<=yellow; i++){
        x =i;
        if(yellow % x == 0){
            y = yellow / x;
            if( x + y == (brown-4)/2){
                break;
            }
        }
    }
    if(x>=y){
        answer.push_back(x+2);
        answer.push_back(y+2);
    }else{
        answer.push_back(y+2);
        answer.push_back(x+2);
    }
    return answer;
}