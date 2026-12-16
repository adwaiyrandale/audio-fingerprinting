#include "wav_reader.h"
#include <fstream>
#include <iostream>
#include <vector>

WavReader::WavReader(const std::string& filename) : filename(filename) {}

bool WavReader::read() {
    std::ifstream file(filename, std::ios::binary);
    if (!file.is_open()) {
        std::cerr << "Error opening WAV file: " << filename << std::endl;
        return false;
    }

    // Read the WAV header
    file.read(reinterpret_cast<char*>(&header), sizeof(header));
    if (header.chunkID != 0x46464952 || header.format != 0x45564157) {
        std::cerr << "Invalid WAV file format." << std::endl;
        return false;
    }

    // Read audio data
    file.seekg(header.dataOffset, std::ios::beg);
    audioData.resize(header.dataSize);
    file.read(reinterpret_cast<char*>(audioData.data()), header.dataSize);

    file.close();
    return true;
}

const std::vector<int16_t>& WavReader::getAudioData() const {
    return audioData;
}

const WavHeader& WavReader::getHeader() const {
    return header;
}