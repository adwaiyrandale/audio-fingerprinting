#ifndef MP3_READER_H
#define MP3_READER_H

#include <string>
#include <vector>

class MP3Reader {
public:
    MP3Reader(const std::string& filePath);
    bool open();
    std::vector<float> readSamples();
    void close();
    
private:
    std::string filePath;
    // Add any necessary private members for MP3 decoding
};

#endif // MP3_READER_H