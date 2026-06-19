#include "EMAFilter.h"

EMAFilter::EMAFilter(double alpha_val) : alpha(alpha_val), current_ema(0.0), is_initialized(false) {}

double EMAFilter::filter(double raw_value) {
    if (!is_initialized) {
        current_ema = raw_value;
        is_initialized = true;
    } else {
        current_ema = (alpha * raw_value) + ((1.0 - alpha) * current_ema);
    }
    return current_ema;
}