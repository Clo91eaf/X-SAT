#include "rng.h"
#include <cstdio>

// Standalone smoke test: build only when RNG_TEST_MAIN is defined, otherwise unused.
// Kept around as documentation; not auto-run in cmake build.
#ifdef RNG_TEST_MAIN
int main() {
    csat_rng::Lcg rng(1);
    uint32_t expected[8] = {
        1103527590, 377401575, 662824084, 1147902781,
        2035015474, 368800899, 1508029952, 486256185
    };
    for (int i = 0; i < 8; i++) {
        uint32_t got = rng.next_u32();
        if (got != expected[i]) {
            printf("MISMATCH at %d: expected %u got %u\n", i, expected[i], got);
            return 1;
        }
    }
    printf("RNG test passed\n");
    return 0;
}
#endif
