#include <iostream>
using namespace std;
int main(){
  int i,j,k,n;
  cout << "Enater the number";
  cin >> n;
  for(i=1; i<=n; i++){
    for (j=1; j<=n-i+1; j++){
      cout << ".  ";
    }
     for (k=0; k<i; k++){
      cout << char('A'+(k%26));
      cout <<  "  ";
    }
    cout << endl;
  }
  return 0;
}