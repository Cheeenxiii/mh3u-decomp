#include "types.h"
#include "ptr.h"

s32 lock_0010b740(u8 *);
s32 signal(u8 *);

u8 func_009969ac(u8 *arg0) {
    u8 temp_r5;

    lock_0010b740(arg0 + 0x168);
    temp_r5 = LD(u8, arg0, 0x148);
    signal(arg0 + 0x168);
    return temp_r5;
}
