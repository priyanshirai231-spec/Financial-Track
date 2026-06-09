#include <iostream>
using namespace std;
int main(){
    int nums[] = {5, 15,22, -99 ,8 };
int size = 5;
int smallest  = INT8_MAX;
int largest = INT8_MIN;

for( int i=0; i<size; i++){
    smallest  = min(nums[i], smallest);
    largest = max(nums[i], largest );


    
}
cout<< "smallest =" <<  smallest << endl;
cout<< "largest =" <<  largest << endl;
return 0;
}
    

