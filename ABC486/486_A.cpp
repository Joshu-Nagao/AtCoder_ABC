#include <iostream>
#include <string>
using namespace std;

int main(){
    int N;
    string S;
    cin >> N >> S;
    for (int i = 0; i < N; i++){
        if(S[i] == 'A'){
            cout << "Alpha" << endl;
        }
        else if(S[i] == 'B'){
            cout << "Bravo" << endl;
        }
        else{
            cout << "Charlie" << endl;
        }
    }
    return 0;
}