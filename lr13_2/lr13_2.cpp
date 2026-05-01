#include <iostream>
using namespace std;

// Макроси
#define MAX(a,b) ((a) > (b) ? (a) : (b))
#define MIN(a,b) ((a) < (b) ? (a) : (b))
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define SQR(x) ((x) * (x))
#define PRINT(x) cout << "Result w = " << (x) << endl

#define Z 4   

int main()
{
    double x, y, w;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

#if Z > 3
    w = MIN(SQR(x + y), SQR(x - Z));
#else
    w = MAX(x * y + y * Z, SQR(Z * x + y * Z));
#endif

    PRINT(w);

    return 0;
}