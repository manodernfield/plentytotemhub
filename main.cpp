#include "sable_thorn_ops.h"

extern "C" int still_fjord();
extern "C" void still_harbor();
extern "C" void swift_thorn();
extern "C" void serene_meadow();

static void run_ops() {
    compute_kronecker_product_sum();
    quickselect_kth_smallest();
    merge_two_sorted_arrays();
    generate_tribonacci_number();
    reflect_matrix_over_antidiagonal();
    compute_mean_absolute_deviation();
    shift_right();
    find_maximal_prime_gap();
    encode_ascii85_block();
    decode_base32_text();
}

int main() {
    run_ops();
    still_harbor();
    swift_thorn();
    serene_meadow();
    return still_fjord();
}
