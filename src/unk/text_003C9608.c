#include "types.h"
#include "ptr.h"

s32 decRefCount();
s32 increment();
s32 acquireResource(s32, u8 *, s32, s32 *);
extern P(void *) data_00ca8780;
extern s32 data_00ca8970;

/* updateX */
typedef s32 VFnB(void **, s32);
void setTarget_003c9608(u8 *arg0, s32 arg1_in, s32 *arg2) { s32 arg1 = arg1_in;
    s32 *p30;
    
    s32 temp_r0_2;

    acquireResource(data_00ca8970, arg0, arg1, arg2);
    p30 = (s32 *)((u8 *)arg0 + 0x30);
    
    if (((s32)(*p30)) != *arg2) {
        if ((((s32)(*p30)) != 0) && (decRefCount() == 0)) {
            VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *p30);
        }
        temp_r0_2 = *arg2;
        *p30 = temp_r0_2;
        if (temp_r0_2 != 0) {
            increment();
        }
    }
    LD(s8, arg0, 0x20) = 1;
}
