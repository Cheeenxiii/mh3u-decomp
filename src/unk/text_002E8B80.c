#include "types.h"
#include "ptr.h"

void clearTarget(s32 arg0);

void func_002e8b80(u8 *arg0) {
    LD(s32, arg0, 0x20) = (s32) (LD(s32, arg0, 0x20) | 0x20);
}

typedef s32 VFn1(void *);
void func_002e8b90(u8 *arg0) {
    
    s32 temp_r0_2;

    
    if (((s32)(LD(s32, arg0, 0x570))) != 0) {
        clearTarget(((s32)(LD(s32, arg0, 0x570))));
        temp_r0_2 = LD(s32, arg0, 0x570);
        if (temp_r0_2 != 0) {
            VCALL(temp_r0_2, 0x1, VFn1)((s32 *)temp_r0_2);
        }
        LD(s32, arg0, 0x570) = 0;
    }
}
