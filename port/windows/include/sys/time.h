#include <signal.h>
struct itimerval { struct timeval it_interval, it_value; };
#define ITIMER_PROF 0
#define setitimer(a, b, c) (-1)
