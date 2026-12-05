#include <iostream>
#include <cstdio>
#include <iomanip>
using namespace std;

int main() {
    // Complete the code.
    int intVal;
    cin >> intVal;
    cout << intVal << endl;
    
    long longVal;
    cin >> longVal;
    cout << longVal << endl;
    
    char charVal;
    cin >> charVal;
    cout << charVal << endl;
    
    cout << fixed;
    
    float floatVal;
    cin >> floatVal;
    cout << setprecision(3) << floatVal << endl;
    
    double doubleVal;
    cin >> doubleVal;
    cout << setprecision(9) << doubleVal << endl;
    return 0;
}
