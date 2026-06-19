#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cmath>
#include "EMAFilter.h"

const double SEA_LEVEL_PRESSURE_PA = 101325.0;
const double SMOOTHING_FACTOR = 0.15;

double calculateAltitude(double pressure_pa) {
    return 44330.0 * (1.0 - std::pow((pressure_pa / SEA_LEVEL_PRESSURE_PA), (1.0 / 5.255)));
}

int main() {
    std::string input_csv = "../data/raw_telemetry.csv";
    std::string output_csv = "processed_kinematics.csv";

    std::ifstream in(input_csv);
    std::ofstream out(output_csv);

    if (!in.is_open() || !out.is_open()) {
        std::cerr << "Error: IO stream failure. Ensure raw_telemetry.csv exists in the data directory." << std::endl;
        return 1;
    }

    EMAFilter pressureFilter(SMOOTHING_FACTOR);
    std::string line;
    
    out << "timestamp_ms,raw_pressure_pa,filtered_pressure_pa,altitude_m\n";
    std::getline(in, line);

    while (std::getline(in, line)) {
        std::stringstream ss(line);
        std::string timestamp_str, pressure_str;

        if (std::getline(ss, timestamp_str, ',') && std::getline(ss, pressure_str, ',')) {
            double timestamp = std::stod(timestamp_str);
            double raw_pressure = std::stod(pressure_str);

            double filtered_pressure = pressureFilter.filter(raw_pressure);
            double altitude = calculateAltitude(filtered_pressure);

            out << timestamp << "," 
                << raw_pressure << "," 
                << filtered_pressure << "," 
                << altitude << "\n";
        }
    }
    
    in.close();
    out.close();
    
    std::cout << "Processing complete. Output saved to build/processed_kinematics.csv" << std::endl;
    return 0;
}