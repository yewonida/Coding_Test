#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> dp(11, 0);

    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;

    for(int i=4; i<11; i++){
        dp[i] = dp[i-1] + dp[i-2] + dp[i-3]; 
    }

    int T;
    cin >> T;
    vector<int> answer(T,0);
    for(int i =0; i<T; i++){
        int n; 
        cin >> n;
        answer[i] = dp[n];
    }

    for(int i=0; i<T; i++){
        cout << answer[i] << "\n";
    }
}