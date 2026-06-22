#include <iostream>
#include <vector>

using namespace std;

int main(){

    int w, h, a1 , a2, p1, p2, p3, p4, p5, p6 , value = 1;
    cin >> w >> h;
    vector<vector <int>> v(h, vector<int>(w,0)); 
    cin >> a1 >> a2 ;
    int N ;
    cin >> N;

    v[a2][a1] = 5;

    for (int i = 0; i < N; i++){
        cin >> p1 >> p2 >> p3 >> p4 >> p5 >> p6;
        v[p2][p1] = value ; 
        v[p4][p3] = value ; 
        v[p6][p5] = value ; 
        
        value ++;
    }

    for (int y = 0; y < h ; y++){
    for (int x = 0; x < w; x++){ 
    cout << v[y][x] << " ";
    }
    cout << endl;
  }

    return 0;
}