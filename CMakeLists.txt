cmake_minimum_required(VERSION 3.10)

project(AudioFingerprinting)

set(CMAKE_CXX_STANDARD 11)

include_directories(src)

file(GLOB_RECURSE SOURCES
    src/*.cpp
    src/*.h
)

add_executable(audio_fingerprinting ${SOURCES})