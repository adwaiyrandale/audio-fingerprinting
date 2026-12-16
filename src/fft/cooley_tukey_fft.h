#ifndef COOLEY_TUKEY_FFT_H
#define COOLEY_TUKEY_FFT_H

#include <vector>
#include <complex>

class CooleyTukeyFFT {
public:
    CooleyTukeyFFT(int size);
    void execute(std::vector<std::complex<double>>& data);

private:
    int size;
    void fft(std::vector<std::complex<double>>& data, int step);
};

#endif // COOLEY_TUKEY_FFT_H