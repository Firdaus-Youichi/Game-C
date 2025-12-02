#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));


    for (int i =0; i < 10; i++) {
        int randomNum = (rand() % 5) + 1;
        cout << randomNum << endl;
    }
    
    return 0;
}