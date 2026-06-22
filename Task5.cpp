#include <iostream>
#include <vector>

using namespace std;

int main(){
    int w, h, a1, a2, p1, p2, p3, p4, value = 1;
    cin >> w >> h;
    vector<vector<int>> v(h, vector<int>(w, 0));
    cin >> a1 >> a2;
    int N;
    cin >> N;

    v[a2][a1] = 5;

    for (int i = 0; i < N; i++){
        int n;
        cin >> n;

        cin >> p1 >> p2;      // Read first pair
        v[p2][p1] = value;

        for (int k = 1; k < n; k++){  // ONLY this loop, nothing else
            p3 = p1;
            p4 = p2;
            cin >> p1 >> p2;

            if (p2 == p4){
                if (p1 > p3){
                    for (int j = p3; j <= p1; j++) v[p2][j] = value;
                }
                else{
                    for (int j = p1; j <= p3; j++) v[p2][j] = value;
                }
            }
            else if (p1 == p3){
                if (p2 > p4){
                    for (int j = p4; j <= p2; j++) v[j][p1] = value;
                }
                else{
                    for (int j = p2; j <= p4; j++) v[j][p1] = value;
                }
            }
        }
        value++;
    }

    for (int y = 0; y < h; y++){
        for (int x = 0; x < w; x++){
            cout << v[y][x] << " ";
        }
        cout << endl;
    }

    return 0;
}