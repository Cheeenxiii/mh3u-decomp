#include "types.h"
#include "ptr.h"

s32 lock_0010b740(s32);
s32 signal(u8 *);



s32 func_00995414(u8 *arg0) {
    s32 temp_r5;

    lock_0010b740((s32)(arg0 + 0x168));
    temp_r5 = LD(s32, arg0, 0x14c);
    signal(arg0 + 0x168);
    return temp_r5;
}
