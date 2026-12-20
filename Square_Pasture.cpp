#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("square.in", "r", stdin);
    freopen("square.out", "w", stdout);
    int x1,x2,x3,x4,y1,y2,y3,y4 = 0;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    
    int answer = max(max({x1,x2,x3,x4})-min({x1,x2,x3,x4}),max({y1,y2,y3,y4})-min({y1,y2,y3,y4}));
    answer = answer * answer;
    
    cout << answer << "\n";

    
}