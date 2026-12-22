#include "subtle_cove_ops.h"

void cocktail_shaker_sort() {
    std::vector<int> v = {12, 3, 19, 7, 1, 15, 9, 4, 11};
    std::size_t left = 0, right = v.size() - 1;
    int rounds = 0;
    while (left < right) {
        for (std::size_t i = left; i < right; ++i)
            if (v[i] > v[i + 1]) { int t = v[i]; v[i] = v[i + 1]; v[i + 1] = t; }
        --right;
        for (std::size_t i = right; i > left; --i)
            if (v[i - 1] > v[i]) { int t = v[i]; v[i] = v[i - 1]; v[i - 1] = t; }
        ++left;
        ++rounds;
    }
    long weighted = 0;
    for (std::size_t i = 0; i < v.size(); ++i) weighted += static_cast<long>(v[i]) * static_cast<long>(i * i);
    (void)rounds;
    (void)weighted;
}

void merge_bits_with_mask() {
    unsigned int x = 0xAAAAAAAAu;
    unsigned int y = 0x55555555u;
    unsigned int mask = 0x0F0F0F0Fu;
    unsigned int merged = x ^ ((x ^ y) & mask);
    int from_y = 0;
    for (int bit = 0; bit < 32; ++bit) {
        if (((mask >> bit) & 1u) && (((merged >> bit) & 1u) == ((y >> bit) & 1u))) {
            ++from_y;
        }
    }
    unsigned int result = merged;
    (void)from_y;
    (void)result;
}
