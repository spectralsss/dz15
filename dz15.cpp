#include <iostream>
using namespace std;

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define SQRT(a) ((a) * (a))
#define POWER(base, exp) ([]() { \
    int res = 1; \
    for(int i = 0; i < (exp); ++i) res *= (base); \
    return res; \
}())
#define IS_EVEN(a) (((a) % 2) == 0)
#define IS_ODD(a) (((a) % 2) != 0)

int main() {
    int x = 5;
    int y = 10;

    cout << MIN(x, y) << endl;
    cout << MAX(x, y) << endl;
    cout << SQRT(x) << endl;
    cout << POWER(x, 3) << endl;
    cout << IS_EVEN(x) << endl;
    cout << IS_ODD(x) << endl;
}