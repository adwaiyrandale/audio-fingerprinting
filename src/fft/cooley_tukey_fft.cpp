#include "cooley_tukey_fft.h"
#include <cmath>
#include <complex>
#include <vector>

using namespace std;

void fft(vector<complex<double>>& x) {
    int N = x.size();
    if (N <= 1) return;

    // Divide
    vector<complex<double>> even(N / 2);
    vector<complex<double>> odd(N / 2);
    for (int i = 0; i < N / 2; i++) {
        even[i] = x[i * 2];
        odd[i] = x[i * 2 + 1];
    }

    // Conquer
    fft(even);
    fft(odd);

    // Combine
    for (int k = 0; k < N / 2; k++) {
        complex<double> t = polar(1.0, -2 * M_PI * k / N) * odd[k];
        x[k] = even[k] + t;
        x[k + N / 2] = even[k] - t;
    }
}

void fft_init(vector<complex<double>>& x) {
    // Prepare the input for FFT
    // This function can be expanded to include windowing or other preprocessing steps
}

vector<complex<double>> compute_fft(const vector<double>& input) {
    vector<complex<double>> x(input.begin(), input.end());
    fft_init(x);
    fft(x);
    return x;
}