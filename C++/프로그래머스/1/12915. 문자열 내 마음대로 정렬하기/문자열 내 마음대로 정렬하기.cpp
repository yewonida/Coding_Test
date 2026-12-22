#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int N;

bool compare(string a, string b){
    
    if(a[N] == b[N]){
        return a < b;
    }
    
    return a[N] < b[N];
}

vector<string> solution(vector<string> strings, int n) {
    vector<string> answer;
    N = n; 
    sort(strings.begin(),strings.end(), compare);
    for(string a : strings){
        answer.push_back(a);
    }
    return answer;
}

