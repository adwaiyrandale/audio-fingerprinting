# Audio Fingerprinting Project

This project implements an audio fingerprinting system that utilizes a custom Fast Fourier Transform (FFT) algorithm based on the Cooley-Tukey method. The system processes audio files (WAV and MP3) to generate and store unique fingerprints for audio content.

## Project Structure

The project is organized as follows:

```
audio-fingerprinting
├── src
│   ├── main.cpp                # Entry point of the application
│   ├── fft
│   │   ├── cooley_tukey_fft.cpp  # Implementation of the Cooley-Tukey FFT algorithm
│   │   └── cooley_tukey_fft.h    # Header file for FFT functions
│   ├── audio
│   │   ├── audio_processor.cpp     # Audio processing logic
│   │   └── audio_processor.h       # Header file for audio processing
│   ├── fingerprint
│   │   ├── fingerprint_generator.cpp # Logic for generating audio fingerprints
│   │   └── fingerprint_generator.h   # Header file for fingerprint generation
│   └── utils
│       ├── wav_reader.cpp          # Functions for reading WAV files
│       ├── wav_reader.h            # Header file for WAV reading functions
│       ├── mp3_reader.cpp          # Functions for reading MP3 files
│       └── mp3_reader.h            # Header file for MP3 reading functions
├── CMakeLists.txt                 # CMake configuration file
└── README.md                       # Project documentation
```

## Setup Instructions

1. **Clone the Repository**: 
   Clone this repository to your local machine using:
   ```
   git clone <repository-url>
   ```

2. **Install Dependencies**: 
   Ensure you have CMake and a compatible C++ compiler installed on your system.

3. **Build the Project**: 
   Navigate to the project directory and run:
   ```
   mkdir build
   cd build
   cmake ..
   make
   ```

4. **Run the Application**: 
   After building, you can run the application using:
   ```
   ./audio-fingerprinting
   ```

## Usage

The application allows users to input audio files in WAV or MP3 format. It processes these files to generate unique fingerprints that can be stored and compared against a database of existing fingerprints.

## Future Plans

- Integrate Redis for efficient storage and retrieval of audio fingerprints.
- Implement additional audio formats for broader compatibility.
- Enhance the fingerprinting algorithm for improved accuracy and speed.

## Contributing

Contributions are welcome! Please feel free to submit a pull request or open an issue for any suggestions or improvements.