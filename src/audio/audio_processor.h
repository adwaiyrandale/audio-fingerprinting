#ifndef AUDIO_PROCESSOR_H
#define AUDIO_PROCESSOR_H

#include <string>
#include <vector>

class AudioProcessor {
public:
    AudioProcessor();
    ~AudioProcessor();

    bool loadAudioFile(const std::string& filePath);
    std::vector<float> getAudioSamples() const;
    void generateFingerprint();

private:
    std::vector<float> audioSamples;
    // Additional private methods and members can be declared here
};

#endif // AUDIO_PROCESSOR_H