#include <string>
#include <vector>
#include <cstdlib>

using namespace std;

string solution(vector<int> numbers, string hand) {
    string answer = "";
    
    //키패드
    vector<pair<int,int>> keypad(10);
    keypad[0] = {3,1};
    for(int i=1; i<10;i++){
        if(i%3 == 1){
            int n = i/3;
            keypad[i] = {n,0};
        }
        else if (i%3 == 2){
            int n = i/3;
            keypad[i] = {n,1};
            
        }
        else {
            int n = i/3;
            keypad[i] ={n-1,2};
        }
    }
    
    
    int L[2] = {3,0};
    int R[2] = {3,2};
    
    for(int i=0; i<numbers.size(); i++){
        if(numbers[i]%3 == 1){
            L[0] = keypad[numbers[i]].first;
            L[1] = keypad[numbers[i]].second;
            answer += 'L';
        }
        else if ( numbers[i]%3 == 0 && numbers[i] != 0){
            R[0] = keypad[numbers[i]].first;
            R[1] = keypad[numbers[i]].second;
            answer += 'R';
        }
        else {
            int Lx = abs(keypad[numbers[i]].first - L[0]);
            int Rx = abs(keypad[numbers[i]].first - R[0]);
            
            int Ly= abs(keypad[numbers[i]].second - L[1]);
            int Ry= abs(keypad[numbers[i]].second - R[1]);
            
            if(Lx+Ly > Rx+Ry){
                //R로 가야함 
                R[0] = keypad[numbers[i]].first;
                R[1] = keypad[numbers[i]].second;
                answer += 'R';
            } else if (Lx+Ly < Rx+Ry){
                L[0] = keypad[numbers[i]].first;
                L[1] = keypad[numbers[i]].second;
                answer += 'L';
            } else{
                //같은 경우
                if(hand == "right"){
                    R[0] = keypad[numbers[i]].first;
                    R[1] = keypad[numbers[i]].second;
                    answer += 'R';
                }else {
                    L[0] = keypad[numbers[i]].first;
                    L[1] = keypad[numbers[i]].second;
                    answer += 'L';
                }
            }
        }
    }
    
    return answer;
}