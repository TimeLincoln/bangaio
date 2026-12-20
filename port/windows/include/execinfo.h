#include "win.h"
#define backtrace os_backtrace
#define backtrace_symbols_fd(a, b, c) ((void)(a))
#define backtrace_symbols(a, b) ((char **)0)
