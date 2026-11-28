#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    long N, K;
    string S;
    cin >> N >> K;
    cin >> S;
    long count = 0;
    for(long i = 0; i < K; i++){
        for(long j = 0; i + j * K < N; j++){
            if(S[i + j * K] == '.') continue;
            if(j > 0 && S[i + (j - 1) * K] == 'o') continue;
            count++;
        }
    }
    cout << count << endl;
    return 0;
}