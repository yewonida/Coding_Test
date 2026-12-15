#include <string>
#include <vector>
#include <algorithm>

using namespace std;

bool compare(const string& a, const string& b) {
    return a + b > b + a;   // a를 앞에 붙인 게 더 크면 a가 앞으로
}

string solution(vector<int> numbers) {
    string answer = "";
    
    vector<string> stringNums;
    for(int i =0; i<numbers.size(); i++){
        stringNums.push_back (to_string(numbers[i]));
    }
    
    sort(stringNums.begin(),stringNums.end(),compare);
    for(int i =0; i<numbers.size(); i++){
        if(stringNums[0] == "0"){
            answer = "0";
            break;
        }
        answer = answer + stringNums[i];
    }
    return answer;
}