#include "types.h"
#include "ptr.h"

s32 MtCriticalSection_enter();
s32 MtCriticalSection_leave(u8 *);

void func_002c7454(u8 *arg0) {
    MtCriticalSection_enter();
    LD(s8, arg0, 0x94) = 1;
    MtCriticalSection_leave(arg0);
}
