/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 func_004f12e4();
s32 ScopedLock_ctor_004f6678(s32 *, u8 *);
s32 ScopedLock_dtor_004f66e4(s32 *);
s32 removeNode_00af7d44(s32 *, u8 *, void **);

void func_00af0bc4(u8 *arg0) {
    u8 *sp4;
    s32 sp8;
    u8 *spC;
    s32 sp10;
    s32 var_r2;
    u32 temp_r0;
    u8 *temp_r5;
    u8 *var_r1;
    u8 *var_r3;

    ScopedLock_ctor_004f6678(&sp10, arg0 + 0x10);
    temp_r0 = func_004f12e4();
    var_r3 = *(u8 **)(arg0 + 0x50);
    temp_r5 = var_r3;
    var_r1 = *(u8 **)(var_r3 + 4);
    if (var_r1 != NULL) {
        do {
            if ((u32) (*(u32 *)(var_r1 + 0x10)) >= temp_r0) {
                var_r2 = 0;
            } else {
                var_r2 = 1;
            }
            if (var_r2 != 0) {
                var_r1 = *(u8 **)(var_r1 + 0xC);
            } else {
                var_r3 = var_r1;
                var_r1 = *(u8 **)(var_r1 + 8);
            }
        } while (var_r1 != NULL);
    }
    if ((var_r3 != temp_r5) && (temp_r0 >= (u32) (*(u32 *)(var_r3 + 0x10)))) {
        spC = var_r3;
    } else {
        spC = temp_r5;
    }
    if (spC != *(u8 **)(arg0 + 0x50)) {
        sp4 = spC;
        removeNode_00af7d44(&sp8, arg0 + 0x40, (void **)&sp4);
    }
    ScopedLock_dtor_004f66e4(&sp10);
}
