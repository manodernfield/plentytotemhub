#include "sable_thorn_ops.h"

void compute_kronecker_product_sum() {
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][3] = {{0, 5, 1}, {6, 7, 2}};
    long long sum = 0;
    long long max_entry = 0;
    for (int i = 0; i < 2; ++i)
        for (int j = 0; j < 2; ++j)
            for (int p = 0; p < 2; ++p)
                for (int q = 0; q < 3; ++q) {
                    long long entry = static_cast<long long>(a[i][j]) * b[p][q];
                    sum += entry;
                    if (entry > max_entry) max_entry = entry;
                }
    long long result = sum * 100 + max_entry;
    (void)result;
}

void find_maximal_prime_gap() {
    int previous = 2, maximal_gap = 0, gap_start = 2;
    for (int candidate = 3; candidate <= 3000; ++candidate) {
        bool prime = true;
        for (int d = 3; d * d <= candidate; d += 2) {
            if (candidate % d == 0) { prime = false; break; }
        }
        if (!prime) continue;
        if (candidate - previous > maximal_gap) {
            maximal_gap = candidate - previous;
            gap_start = previous;
        }
        previous = candidate;
    }
    (void)maximal_gap;
    (void)gap_start;
}

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void encode_ascii85_block() {
    unsigned int words[2] = {0x12345678u, 0u};
    std::string encoded;
    for (int w = 0; w < 2; ++w) {
        if (words[w] == 0u) {
            encoded += 'z';
            continue;
        }
        char group[5];
        unsigned int value = words[w];
        for (int k = 4; k >= 0; --k) {
            group[k] = static_cast<char>('!' + value % 85u);
            value /= 85u;
        }
        encoded.append(group, 5);
    }
    std::size_t result = encoded.size();
    (void)result;
}
