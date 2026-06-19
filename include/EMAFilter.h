#ifndef EMA_FILTER_H
#define EMA_FILTER_H

class EMAFilter {
private:
    double alpha;
    double current_ema;
    bool is_initialized;

public:
    EMAFilter(double alpha_val);
    double filter(double raw_value);
};

#endif
