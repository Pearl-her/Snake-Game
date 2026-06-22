#include <iostream>
#include <vector>

using namespace std;

int main(){

  int row, col ;
  cin >> row >> col;
  
  vector<vector<int>> m(row, vector<int>(col,0));
  
  for (int i = 0; i < row ; i++){
    for (int j = 0; j < col; j++){ 
    cout << m[i][j] << " ";
    }
    cout << endl;
  }
return 0;
}
