#include <iostream>
using namespace std;
int main() {
    int num[] ={ 5, 10, 15, -20,-25};
    int size = 6;
 
    int smallest = INT8_MAX ;
    for(int i = 0; i<size ; i++)
    {
        if(num[i] < smallest)
        {
            smallest = num[i];
        }
    }
    cout << "The smallest element is: " << smallest << endl;
    return 0;
}