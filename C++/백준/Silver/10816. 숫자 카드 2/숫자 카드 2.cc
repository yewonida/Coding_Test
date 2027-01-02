#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int N;
    cin >> N;
    vector<int> Arr(N,0);
    for(int i =0; i<N; i++){
        cin >> Arr[i];
    }

    sort(Arr.begin(), Arr.end());

    int M;
    cin >> M;
    vector<int> Num(M,0);
    for(int i =0; i<M; i++){

        cin >> Num[i];

        auto lower = lower_bound(Arr.begin(), Arr.end(),Num[i]);
        auto upper = upper_bound(Arr.begin(), Arr.end(),Num[i]);

        cout << upper - lower << " ";

        
    }

    return 0; 
}