# Barometric Altimeter Noise Filter - Telemetry Processing Engine

## Overview
A high-performance C++ data pipeline engineered to ingest raw atmospheric pressure telemetry and calculate real-time aerospace altitude. This engine utilizes mathematical modeling and digital signal processing to filter sensor interference and stabilize kinematic data streams.

## Features
* **Telemetry Ingestion:** Efficient file I/O pipeline for processing raw CSV atmospheric data.
* **Noise Filtration:** Custom Exponential Moving Average (EMA) algorithm to mitigate simulated sensor noise.
* **Kinematic Translation:** Core mathematical engine utilizing the barometric formula to convert fluid pressure dynamics into precise altitude metrics.
* **Data Export:** Automated generation of clean, processed kinematics data for immediate analysis.

## Project Structure
```text
telemetry-processing-engine/
├── CMakeLists.txt
├── .gitignore
├── include/
│   └── EMAFilter.h
├── src/
│   ├── EMAFilter.cpp
│   └── main.cpp
└── data/
    └── raw_telemetry.csv
```

## Tech Stack
* **Language:** C++11
* **Build System:** CMake
* **Core Concepts:** Digital Signal Processing, File I/O, Data Pipelines

## Getting Started

### Prerequisites
* A standard C++ compiler (GCC, Clang, or MSVC)
* CMake (version 3.10 or higher)

### Build & Execution
1. Clone the repository and navigate into the project directory:
   ```bash
   git clone <your-repository-url>
   cd "Telemetry Processing Engine"
   ```

2. Create a build directory and navigate into it:
   ```bash
   mkdir build
   cd build
   ```

3. Generate the build files and compile:
   ```bash
   cmake ..
   cmake --build .
   ```

4. Execute the engine:
   ```bash
   .\telemetry_engine.exe
   ```
   *(Note: On Linux/macOS, use `./telemetry_engine`)*

5. The processed data will be exported to `build/processed_kinematics.csv`.