#include <iostream>
using namespace std;

int main(int argc, char const *argv[]){

    int n = 12;
    int factorial = 1;
    for(int i = 1; i <= n; i++){
        cout << n << " * " << i << " = " << factorial * i << endl;
        factorial *= i;
    }
    cout << "Factorial of " << n << " is: " << factorial << endl;

}