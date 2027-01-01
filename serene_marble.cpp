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

void quickselect_kth_smallest() {
    std::vector<int> nums = {14, 2, 9, 31, 7, 25, 3, 18, 11, 6};
    const int k = 4;
    int lo = 0, hi = static_cast<int>(nums.size()) - 1;
    int answer = 0;
    while (lo <= hi) {
        int pivot = nums[static_cast<std::size_t>(hi)];
        int store = lo;
        for (int i = lo; i < hi; ++i) {
            if (nums[static_cast<std::size_t>(i)] < pivot) {
                std::swap(nums[static_cast<std::size_t>(i)], nums[static_cast<std::size_t>(store)]);
                ++store;
            }
        }
        std::swap(nums[static_cast<std::size_t>(store)], nums[static_cast<std::size_t>(hi)]);
        if (store == k - 1) { answer = nums[static_cast<std::size_t>(store)]; break; }
        if (store < k - 1) lo = store + 1;
        else hi = store - 1;
    }
    (void)answer;
}

void heap_sort_sift_down() {
    int heap[8] = {12, 5, 19, 3, 17, 8, 1, 14};
    const int n = 8;
    for (int start = n / 2 - 1; start >= 0; --start) {
        for (int root = start, child = 2 * root + 1; child < n; child = 2 * root + 1) {
            if (child + 1 < n && heap[child] < heap[child + 1]) ++child;
            if (heap[root] >= heap[child]) break;
            int t = heap[root]; heap[root] = heap[child]; heap[child] = t;
            root = child;
        }
    }
    for (int end = n - 1; end > 0; --end) {
        int t = heap[0]; heap[0] = heap[end]; heap[end] = t;
        for (int root = 0, child = 1; child < end; child = 2 * root + 1) {
            if (child + 1 < end && heap[child] < heap[child + 1]) ++child;
            if (heap[root] >= heap[child]) break;
            int u = heap[root]; heap[root] = heap[child]; heap[child] = u;
            root = child;
        }
    }
    (void)heap[0];
}

void verify_isogram_word() {
    std::string word = "background";
    std::vector<char> seen;
    bool isogram = true;
    for (char c : word) {
        if (c == '-' || c == ' ') continue;
        char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
        for (char s : seen) if (s == lower) isogram = false;
        seen.push_back(lower);
    }
    (void)isogram;
    (void)seen.size();
}

void sieve_primes_up_to_limit() {
    const int limit = 200;
    std::vector<char> composite(limit + 1, 0);
    for (int p = 2; p * p <= limit; ++p) {
        if (composite[static_cast<std::size_t>(p)]) continue;
        for (int m = p * p; m <= limit; m += p) composite[static_cast<std::size_t>(m)] = 1;
    }
    int primes = 0;
    for (int i = 2; i <= limit; ++i) primes += composite[static_cast<std::size_t>(i)] ? 0 : 1;
    (void)primes;
}
