#include "sable_thorn_ops.h"

extern "C" int still_fjord();
extern "C" void still_harbor();
extern "C" void swift_thorn();
extern "C" void serene_meadow();

static void run_ops() {
    compute_kronecker_product_sum();
    find_maximal_prime_gap();
    shift_right();
    encode_ascii85_block();
}

int main() {
    run_ops();
    still_harbor();
    swift_thorn();
    serene_meadow();
    return still_fjord();
}
