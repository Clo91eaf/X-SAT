#pragma once
#include <cstdint>

namespace csat_rng {

/// Linear-congruential RNG matching xsat/src/rng.rs.
/// Algorithm: state := (state * 1103515245 + 12345) & 0x7FFFFFFF
class Lcg {
public:
    explicit Lcg(uint32_t seed) : state_(seed) {}

    uint32_t next_u32() {
        state_ = (state_ * 1103515245u + 12345u) & 0x7FFFFFFFu;
        return state_;
    }

private:
    uint32_t state_;
};

/// Global RNG used by all callers that previously used rand().
extern Lcg g_rng;

void seed(uint32_t s);
uint32_t next_rand();

} // namespace csat_rng
