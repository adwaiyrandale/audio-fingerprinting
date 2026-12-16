#include "mp3_reader.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <mpg123.h>

class MP3Reader {
public:
    MP3Reader() {
        mpg123_init();
        handle = mpg123_new(NULL, &err);
    }

    ~MP3Reader() {
        if (handle) {
            mpg123_delete(handle);
        }
        mpg123_exit();
    }

    bool open(const std::string& filename) {
        if (mpg123_open(handle, filename.c_str()) != MPG123_OK) {
            std::cerr << "Error opening MP3 file: " << filename << std::endl;
            return false;
        }
        return true;
    }

    std::vector<double> readSamples() {
        std::vector<double> samples;
        size_t buffer_size = 4096;
        unsigned char* buffer = new unsigned char[buffer_size];
        size_t done;

        while (mpg123_read(handle, buffer, buffer_size, &done) == MPG123_OK) {
            for (size_t i = 0; i < done; i += 2) {
                int16_t sample = (buffer[i] << 8) | buffer[i + 1];
                samples.push_back(sample / 32768.0); // Normalize to [-1, 1]
            }
        }

        delete[] buffer;
        return samples;
    }

    void close() {
        mpg123_close(handle);
    }

private:
    mpg123_handle* handle;
    int err;
};