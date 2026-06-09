#include <iostream>
using namespace std;

// sum of two number
double sum (double a , double b) {
  double s = a + b;
  return s;

}
//min of two nums
int factorialN (int n) {
    int fact = 1;

     for( int i = 1; i <=n; i++ ){
        fact+= i; 
     }
     return fact;
} 

    int main(){
        cout << factorialN(5)<< endl;
        cout << factorialN(10)<< endl;

        return 0;
    }