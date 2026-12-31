#include "serene_marble.h"

void determine_skewness_sign() {
    double data[8] = {1.0, 2.0, 2.0, 3.0, 3.0, 3.0, 4.0, 20.0};
    double mean = 0.0;
    for (double d : data) mean += d;
    mean /= 8.0;
    double m2 = 0.0, m3 = 0.0;
    for (double d : data) {
        double dev = d - mean;
        m2 += dev * dev;
        m3 += dev * dev * dev;
    }
    int skew_sign = (m2 == 0.0) ? 0 : (m3 > 0.0 ? 1 : (m3 < 0.0 ? -1 : 0));
    (void)skew_sign;
}

void longest_common_prefix_vertical() {
    std::vector<std::string> strs = {"interspecies", "interstellar", "interstate"};
    std::size_t length = 0;
    bool done = strs.empty();
    while (!done) {
        if (length >= strs[0].size()) break;
        char c = strs[0][length];
        for (std::size_t k = 1; k < strs.size(); ++k)
            if (length >= strs[k].size() || strs[k][length] != c) done = true;
        if (!done) ++length;
    }
    std::string prefix = strs.empty() ? "" : strs[0].substr(0, length);
    (void)prefix;
}
