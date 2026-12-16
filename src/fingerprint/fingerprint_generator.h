#ifndef FINGERPRINT_GENERATOR_H
#define FINGERPRINT_GENERATOR_H

#include <vector>
#include <string>

class FingerprintGenerator {
public:
    FingerprintGenerator();
    ~FingerprintGenerator();

    // Method to generate fingerprints from audio data
    std::vector<std::string> generateFingerprints(const std::vector<float>& audioData);

    // Method to save fingerprints to a file
    void saveFingerprints(const std::string& filename, const std::vector<std::string>& fingerprints);

private:
    // Helper method to process audio data for fingerprint generation
    void processAudioData(const std::vector<float>& audioData);
};

#endif // FINGERPRINT_GENERATOR_H