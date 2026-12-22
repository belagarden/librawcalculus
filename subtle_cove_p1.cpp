#include "subtle_cove_ops.h"

void compute_pentagonal_number() {
    int n = 20;
    long long pentagonal = 1LL * n * (3 * n - 1) / 2;
    long long generalized = 1LL * (-n) * (3 * (-n) - 1) / 2;
    (void)pentagonal;
    (void)generalized;
}
