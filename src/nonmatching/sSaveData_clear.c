/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_0010b740(u8 *);
s32 signal(u8 *);
void sSaveData_releaseFile(u8 *);

void sSaveData_clear(u8 *arg0) {
    u8 *p;
    s32 z;

    z = 0;
    p = arg0 + 0x168;
    sSaveData_releaseFile(arg0);
    lock_0010b740(p);
    *(s8 *)(arg0 + 0x148) = z;
    signal(p);
    lock_0010b740(p);
    *(s32 *)(arg0 + 0x14C) = z;
    signal(p);
}
