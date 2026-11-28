#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N, M;
    cin >> N >> M;
    vector<bool> player(100);
    for(int i = 0; i < 100; i++){
        player[i] = 0;
    }
    for(int i = 0; i < N; i++){
        int a;
        cin >> a;
        player[a - 1] = 1;
    }
    for(int i = 0; i < M; i++){
        int x, y;
        cin >> x >> y;
        player[x - 1] = 0;
        player[y - 1] = 1;
    }
    for(int i = 0; i < 100; i++){
        if(player[i] == 1){
            cout << i + 1 << " ";
        }
    }
    cout << endl;
    return 0;
}