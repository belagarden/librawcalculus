#include "subtle_cove_ops.h"

void compute_catalan_number() {
    int n = 15;
    std::vector<long long> catalan(static_cast<std::size_t>(n) + 1, 0);
    catalan[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < i; ++j) {
            catalan[static_cast<std::size_t>(i)] += catalan[static_cast<std::size_t>(j)] * catalan[static_cast<std::size_t>(i - 1 - j)];
        }
    }
    (void)catalan[static_cast<std::size_t>(n)];
}
