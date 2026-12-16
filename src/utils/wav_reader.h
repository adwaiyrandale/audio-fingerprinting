#ifndef WAV_READER_H
#define WAV_READER_H

#include <string>
#include <vector>

class WavReader {
public:
    WavReader(const std::string& filePath);
    bool read();
    const std::vector<float>& getAudioData() const;
    int getSampleRate() const;
    int getBitDepth() const;

private:
    std::string filePath;
    std::vector<float> audioData;
    int sampleRate;
    int bitDepth;

    void parseWavHeader();
};

#endif // WAV_READER_H