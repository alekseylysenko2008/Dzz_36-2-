#include <iostream>
#include "Count.h"
#include <iostream>
using namespace std;

int main() {
    Count calculator;

    string expr = "8,2,5*+1,3,2*+4-/";
    int result = calculator.evaluate(expr);

    cout << "Результат = " << result << endl;
    return 0;
}
