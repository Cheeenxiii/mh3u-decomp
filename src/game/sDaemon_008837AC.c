#include "types.h"

s32 cSystem_dtor(s32 **);
s32 lock_004ed90c();
extern s32 sDaemon_vftable;
extern s32 data_00c9f3a0;

void sDaemon_vf0(s32 **arg0) {
    *arg0 = &sDaemon_vftable;
    lock_004ed90c();
    data_00c9f3a0 = 0;
    cSystem_dtor(arg0);
}
