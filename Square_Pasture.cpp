#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("square.in", "r", stdin);
    freopen("square.out", "w", stdout);
    int x1,x2,y1,y2 = 0;
    cin >> x1 >> y1 >> x2 >> y2;
    
    int answer = max(max(x2,x1)-min(x2,x1),max(y2,y1)-min(y2,y1));
    answer = answer * answer;
    
    cout << answer << "\n";

    
}