/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getTimeDifference */
#include "types.h"

typedef struct {
    u32 lo;
    u32 hi;
} Time;

s64 func_00a2b5d0(Time *a, Time *b);

s64 func_00a2b5d0(Time *a, Time *b)
{
    Time now;
    s64 diff;

    if (b->lo == 0 && b->hi == 0) {
        return -1;
    }
    func_00a2b5d0(&now, 0);
    diff = (s64)now.lo - (s64)b->lo;
    if ((u64)now.lo < (u64)b->lo) {
        return 0;
    }
    return (s64)a->lo - (s64)now.lo;
}
