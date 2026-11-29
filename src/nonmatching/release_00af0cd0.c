/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 callDeleteFunc(u8 *);
s32 func_004efedc(s32);
s32 func_004f2d24(s32);
s32 ScopedLock_ctor_004f6678(s32 *, s32);
s32 ScopedLock_dtor_004f66e4(s32 *);
s32 removeNode_00af7d44(s32 *, u8 *, void **);
s32 insertNode_00af8388(u8 *, u8 *);
extern s32 data_00b70cc8;

void release_00af0cd0(u8 *arg0) {
    s32 sp0;
    u8 *sp4;
    s32 sp8;
    u8 *spC;
    s32 sp10;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r4;
    u8 *var_r4_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70cc8;
    ScopedLock_ctor_004f6678(&sp8, (s32)(arg0 + 0x10));
    while ((*(s32 *)((u8 *)(arg0) + 0x54)) != 0) {
        sp4 = (*(u8 **)((u8 *)((*(u8 **)((u8 *)(arg0) + 0x50))) + 8));
        removeNode_00af7d44(&sp0, arg0 + 0x40, (void **)&sp4);
    }
    ScopedLock_dtor_004f66e4(&sp8);
    temp_r6 = (*(u8 **)((u8 *)(arg0) + 0x50));
    temp_r5 = arg0 + 0x40;
    if (temp_r6 != NULL) {
        var_r4 = (*(u8 **)((u8 *)(temp_r6) + 8));
        if ((*(s32 *)((u8 *)(temp_r5) + 0x14)) != 0) {
            var_r4_2 = (*(u8 **)((u8 *)(temp_r6) + 4));
            if (var_r4_2 != NULL) {
                do {
                    insertNode_00af8388(temp_r5, (*(u8 **)((u8 *)(var_r4_2) + 0xC)));
                    (*(u8 **)((u8 *)(var_r4_2) + 0xC)) = (*(u8 **)((u8 *)(temp_r5) + 4));
                    (*(u8 **)((u8 *)(temp_r5) + 4)) = var_r4_2;
                    var_r4_2 = (*(u8 **)((u8 *)(var_r4_2) + 8));
                } while (var_r4_2 != NULL);
            }
            temp_r0 = (*(u8 **)((u8 *)(temp_r5) + 0x10));
            (*(u8 **)((u8 *)(temp_r0) + 8)) = temp_r0;
            (*(s32 *)((u8 *)((*(u8 **)((u8 *)(temp_r5) + 0x10))) + 4)) = 0;
            temp_r0_2 = (*(u8 **)((u8 *)(temp_r5) + 0x10));
            (*(u8 **)((u8 *)(temp_r0_2) + 0xC)) = temp_r0_2;
            (*(s32 *)((u8 *)(temp_r5) + 0x14)) = 0;
        } else {
            while (var_r4 != temp_r6) {
                temp_r1 = var_r4;
                var_r0 = (*(u8 **)((u8 *)(temp_r1) + 0xC));
                if (var_r0 == NULL) {
                    var_r0_2 = temp_r1;
                    do {
                        var_r0_2 = (*(u8 **)((u8 *)(var_r0_2) + 4));
                    } while (var_r4 == (*(u8 **)((u8 *)(var_r0_2) + 0xC)));
                    if ((*(u8 **)((u8 *)(var_r4) + 0xC)) != var_r0_2) {
                        var_r4 = var_r0_2;
                    }
                } else {
                    do {
                        var_r4 = var_r0;
                        var_r0 = (*(u8 **)((u8 *)(var_r0) + 8));
                    } while (var_r0 != NULL);
                }
                spC = temp_r1;
                removeNode_00af7d44(&sp10, temp_r5, (void **)&spC);
            }
        }
        temp_r0_3 = (*(u8 **)((u8 *)(temp_r5) + 0x10));
        (*(u8 **)((u8 *)(temp_r0_3) + 0xC)) = (*(u8 **)((u8 *)(temp_r5) + 4));
        (*(u8 **)((u8 *)(temp_r5) + 4)) = temp_r0_3;
        if ((*(u8 **)((u8 *)(arg0) + 0x40)) != NULL) {
            do {
                (*(u8 **)((u8 *)(arg0) + 0x40)) = (*(u8 **)(*(u8 **)((u8 *)(arg0) + 0x40)));
                callDeleteFunc((*(u8 **)((u8 *)((*(u8 **)((u8 *)(arg0) + 0x40))) + 8)));
                callDeleteFunc((*(u8 **)((u8 *)(arg0) + 0x40)));
            } while ((*(u8 **)((u8 *)(arg0) + 0x40)) != NULL);
        }
    }
    func_004f2d24(func_004efedc((s32)(temp_r5 - 0x30)) - 0x10);
}
