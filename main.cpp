#include "serene_marble.h"

extern "C" int prime_compass();
extern "C" void bright_prism();
extern "C" void quiet_prism();
extern "C" void prime_spruce();
extern "C" void serene_crescent();

int main() {
    determine_skewness_sign();
    longest_common_prefix_vertical();
    quickselect_kth_smallest();
    heap_sort_sift_down();
    verify_isogram_word();
    sieve_primes_up_to_limit();
    bright_prism();
    quiet_prism();
    prime_spruce();
    serene_crescent();
    return prime_compass();
}
