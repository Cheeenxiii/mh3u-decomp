#include "types.h"
#include "ptr.h"

s32 addRequest_005621c0();
void func_003fd504(u8 *arg0, u8 *arg1) { void * vv2;
    vv2 = LDP(void, arg0, 0x24); addRequest_005621c0(arg1, LD(s32, vv2, 8), 0, 0, /* extra? */ 0);
}
