#include <iostream>
#include "static_sum.h"

using namespace std;

namespace lab {
    void printStaticSum(int number) {
        static int previous = 0;
        cout << number << " + " << previous << " = "
             << number + previous << endl;
        previous = number;
    }
}
