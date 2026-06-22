#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main(){

    int w, h, a1 , a2, p1, p2, p3, p4, p5, p6 , value = 1,headX , headY;
    cin >> w >> h;
    vector<vector <int>> v(h, vector<int>(w,0)); 
    cin >> a1 >> a2 ;
    int N ;
    cin >> N;

    v[a2][a1] = 5;

    for (int i = 0; i < N; i++){
        cin >> p1 >> p2 >> p3 >> p4 >> p5 >> p6;
        if ( i == 0){
            headX = p1;
            headY = p2;
        }
        v[p2][p1] = value ; 
        v[p4][p3] = value ; 
        v[p6][p5] = value ; 
        
        value ++;
    }

   
    vector<int> dx = {0, -1, 1, 0};
    vector<int> dy = {1,  0, 0, -1};
    vector<string> moves = {"DOWN", "LEFT", "RIGHT", "UP"};

    double bestDist = -1;
    vector<string> bestMoves;

    for (int m = 0; m < 4; m++){
        int nx = headX + dx[m];
        int ny = headY + dy[m];

    
        if (nx < 0 || nx >= w || ny < 0 || ny >= h) continue;

        if (v[ny][nx] >= 1 && v[ny][nx] <= 4) continue;

        
        double dist = sqrt(pow(nx - a1, 2) + pow(ny - a2, 2));

        if (bestDist == -1 || dist < bestDist){
            bestDist = dist;
            bestMoves.clear();
            bestMoves.push_back(moves[m]);
        }
        else if (dist == bestDist){
            bestMoves.push_back(moves[m]);
        }
    }

    for (int i = 0; i < bestMoves.size(); i++){
        cout << bestMoves[i] << endl;
    }


    return 0;
}