#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
    setlocale(LC_ALL, "");
    cout << fixed << setprecision(6);
    double max_val = 0;
    int max_in = 0;
    for (int i = 1; i <= 25; i += 1) {
        double u = 8 * i / (1 + 0.05 * i * pow(i, 1.0 / 2.0));
            if (u > max_val) {
                max_val = u;
                max_in = i;
        }
    }
    cout << "Результат:" << max_val << ";" << max_in << endl;
}
