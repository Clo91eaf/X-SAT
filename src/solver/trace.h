#pragma once
#include <cstdio>
#include <string>

namespace csat_trace {

#ifdef TRACE_ENABLE

void open(const std::string& path);
void emit_raw(const char* line);
void flush();

#define TRACE_EMIT(...) do { \
    char _buf[8192]; \
    std::snprintf(_buf, sizeof(_buf), __VA_ARGS__); \
    csat_trace::emit_raw(_buf); \
} while(0)

#define TRACE_FLUSH() csat_trace::flush()

#else

inline void open(const std::string&) {}
inline void emit_raw(const char*) {}
inline void flush() {}

#define TRACE_EMIT(...) do {} while(0)
#define TRACE_FLUSH() do {} while(0)

#endif // TRACE_ENABLE

} // namespace csat_trace
