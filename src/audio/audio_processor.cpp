#include "audio_processor.h"
#include "../utils/wav_reader.h"
#include "../utils/mp3_reader.h"
#include "../fingerprint/fingerprint_generator.h"
#include <iostream>
#include <vector>
#include <string>

class AudioProcessor {
public:
    AudioProcessor() {}

    void processAudioFile(const std::string& filePath) {
        std::vector<float> audioData;

        if (isWavFile(filePath)) {
            audioData = readWavFile(filePath);
        } else if (isMp3File(filePath)) {
            audioData = readMp3File(filePath);
        } else {
            std::cerr << "Unsupported audio format." << std::endl;
            return;
        }

        generateFingerprint(audioData);
    }

private:
    bool isWavFile(const std::string& filePath) {
        return filePath.substr(filePath.find_last_of(".") + 1) == "wav";
    }

    bool isMp3File(const std::string& filePath) {
        return filePath.substr(filePath.find_last_of(".") + 1) == "mp3";
    }

    std::vector<float> readWavFile(const std::string& filePath) {
        WavReader wavReader;
        return wavReader.read(filePath);
    }

    std::vector<float> readMp3File(const std::string& filePath) {
        Mp3Reader mp3Reader;
        return mp3Reader.read(filePath);
    }

    void generateFingerprint(const std::vector<float>& audioData) {
        FingerprintGenerator fingerprintGenerator;
        fingerprintGenerator.createFingerprint(audioData);
    }
};