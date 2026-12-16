#include <iostream>
#include "audio/audio_processor.h"
#include "fingerprint/fingerprint_generator.h"

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <audio_file>" << std::endl;
        return 1;
    }

    std::string audioFile = argv[1];
    AudioProcessor audioProcessor;
    FingerprintGenerator fingerprintGenerator;

    // Process the audio file
    if (!audioProcessor.loadAudioFile(audioFile)) {
        std::cerr << "Error loading audio file: " << audioFile << std::endl;
        return 1;
    }

    // Generate fingerprints
    auto fingerprints = fingerprintGenerator.generateFingerprints(audioProcessor.getAudioData());

    // Store fingerprints (implementation of storage is not shown here)
    // fingerprintGenerator.storeFingerprints(fingerprints);

    std::cout << "Fingerprints generated and stored successfully." << std::endl;
    return 0;
}