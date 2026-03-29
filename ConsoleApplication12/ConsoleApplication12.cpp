#include <iostream>
#include <cmath>

int main() {
    double max_val = 0;
    int max_index = 0;

    for (int i = 1; i <= 25; ++i) {
        double u = (8.0 * i) / (1.0 + 0.05 * i * sqrt(i));
        if (u > max_val) {
            max_val = u;
            max_index = i;
        }
    }

    std::cout << "b) Max value = " << max_val << " at index " << max_index << std::endl;
}