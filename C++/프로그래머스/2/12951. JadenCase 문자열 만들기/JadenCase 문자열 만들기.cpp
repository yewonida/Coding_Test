#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    string answer = "";
    int j=0; 
    s[0] = toupper(s[0]);
    answer = answer + s[0];
    
    bool check = true;
    for(int i=1; i<s.size(); i++){
        if(s[i] == ' '){
            j = 0;
            answer += s[i];
            check = false;
            continue;
        }
        if(!check){
            s[i] = toupper(s[i]);
            answer += s[i];
            check = true;
            continue;
        }
        j++;
        if(j > 0){
            s[i] = tolower(s[i]);
        }
        
        answer += s[i];
    }
    return answer;
}