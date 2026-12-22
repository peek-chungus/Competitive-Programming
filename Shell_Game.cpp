#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);

    int swaps = 0;
    cin >> swaps;
    vector<int> shells = {0,1,2,3};

    int guess_a = 0,guess_b = 0,guess_c = 0;


    for (int i = 0; i < swaps; i++) {
        int a = 0;
        int b = 0;
        int guess = 0;
        cin >> a >> b >> guess;

        int temp = shells[a];
        shells[a] = shells[b];
        shells[b] = temp;       
        
        if (shells[guess] == 1){
            guess_a += 1;
        }
        else if (shells[guess] == 2){
            guess_b += 1;
        }
        else if (shells[guess] == 3){
            guess_c += 1;
        }
        
        //return max(a,b,c)
    } 
    //cout << answer << "\n";
    cout << max({guess_a,guess_b,guess_c}) << "\n";

}
