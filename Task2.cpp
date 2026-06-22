#include <iostream>
#include <vector>

using namespace std;

int main (){
  int w, h, a1, a2, p1, p2, p3, p4, p5,p6;
  cin >> w >> h >> a1 >> a2 >> p1 >> p2 >> p3 >> p4 >> p5 >> p6;
  vector<vector<int>> m(h, vector<int>(w, 0));
  
  m[a2][a1] = 5;
  m[p2][p1] = 1;
  m[p4][p3] = 1;
  m[p6][p5] = 1;
  
  
    for (int y = 0; y < h ; y++){
    for (int x = 0; x < w; x++){ 
    cout << m[y][x] << " ";
    }
    cout << endl;
  }
  
return 0;
}
