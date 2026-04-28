#include "trace.h"
#ifdef TRACE_ENABLE

namespace csat_trace {

static FILE* g_trace_file = nullptr;

void open(const std::string& path) {
    if (g_trace_file) std::fclose(g_trace_file);
    if (path.empty()) return;
    g_trace_file = std::fopen(path.c_str(), "w");
    if (!g_trace_file) {
        std::fprintf(stderr, "trace: failed to open %s\n", path.c_str());
        std::exit(1);
    }
}

void emit_raw(const char* line) {
    if (g_trace_file) std::fprintf(g_trace_file, "%s\n", line);
}

void flush() {
    if (g_trace_file) std::fflush(g_trace_file);
}

} // namespace csat_trace

#endif
