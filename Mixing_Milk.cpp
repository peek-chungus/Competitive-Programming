#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    freopen("mixmilk.in", "r", stdin);
    freopen("mixmilk.out", "w", stdout);

    //milk
    int cup1 = 0;
    int cup2 = 0;
    int cup3 = 0;

    int cup1_capacity = 0;
    int cup2_capacity = 0;
    int cup3_capacity = 0;

    cin >> cup1_capacity >> cup1;
    cin >> cup2_capacity >> cup2;
    cin >> cup3_capacity >> cup3;

    for (int i = 0; i < 100; i++) {
        if (i % 3 == 0) { // bucket 1-2
            if (cup1 > cup2_capacity - cup2) {
                int temp = (cup2_capacity - cup2);
                cup2 = cup2 + temp;
                cup1 = cup1 - temp;
            }
            else {
                cup2 += cup1;
                cup1 = 0;
            }

        }
        if (i % 3 == 1) { // bucket 2-3
            if (cup2 > cup3_capacity - cup3) {
                int temp =(cup3_capacity - cup3);
                cup3 = cup3 + temp;
                cup2 = cup2 - temp;
            }
            else {
                cup3 += cup2;
                cup2 = 0;
            }
        }
        if (i % 3 == 2) { // bucket 3-1
            if (cup3 > cup1_capacity - cup1) {
                int temp = (cup1_capacity - cup1);
                cup1 = cup1 + temp;
                cup3 = cup3 - temp;
            }
            else {
                cup1 += cup3;
                cup3 = 0;
            }
        }
    }
    cout << cup1 << "\n" << cup2 << "\n" << cup3  << "\n";

    //hardcode last pour

}

