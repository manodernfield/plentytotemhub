#include "sable_thorn_ops.h"

extern "C" int still_fjord();
extern "C" void still_harbor();
extern "C" void swift_thorn();
extern "C" void serene_meadow();

static void run_ops() {
    compute_kronecker_product_sum();
    find_maximal_prime_gap();
    quickselect_kth_smallest();
    decode_base32_text();
    merge_two_sorted_arrays();
    hash_fnv1a_bytes();
    sum_zigzag_traversal();
    shift_right();
    generate_tribonacci_number();
    reflect_matrix_over_antidiagonal();
    encode_ascii85_block();
    compute_mean_absolute_deviation();
}

int main() {
    run_ops();
    still_harbor();
    swift_thorn();
    serene_meadow();
    return still_fjord();
}
