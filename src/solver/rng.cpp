#include "rng.h"

namespace csat_rng {

Lcg g_rng(1);

void seed(uint32_t s) { g_rng = Lcg(s); }

uint32_t next_rand() { return g_rng.next_u32(); }

} // namespace csat_rng
