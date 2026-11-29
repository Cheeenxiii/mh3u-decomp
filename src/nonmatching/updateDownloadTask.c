/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f2efc(u8 *, u32);
s32 func_004f4a7c(u8 *, s32);
s32 func_004f5578(u8 *, s32);
u32 func_004f5594(u32);
s32 func_004f636c(s32 *, s32 *);
s32 func_0050e8c0();
s32 getInstance_0050e8f8(s32);
s32 memcpy_0010ad38(s32, s32 *, s32);
void reportError(u32);
u32 svcWaitSynchronizationN(s32 *, s32 *, s32, s32);
extern u8 data_00caa196;
extern s32 data_00d951cc;

/* name: updateDownloadTask */
void updateDownloadTask(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp10[2];
    s32 sp98[64];
    s32 sp198;
    s32 sp19C;
    s32 sp1A0;
    s32 sp1A4;
    s32 sp1A8;
    s32 sp1AC;
    s32 sp1B0;
    s32 sp1B4;
    s32 temp_r0_2;
    s32 temp_r1;
    u32 temp_r0;
    u32 temp_r0_3;
    u8 *var_r0;

    if ((*(void **)((u8 *)(&data_00d951cc) + 0x14)) != NULL) {
        var_r0 = (*(void **)((u8 *)((*(void **)((u8 *)(&data_00d951cc) + 0x14))) + 0xC));
    } else {
        var_r0 = NULL;
    }

    if (func_004f2efc(
            (u8 *)(*(s32 *)((u8 *)var_r0 + 0xC)),
            *(u32 *)((u8 *)arg0 + 0x60)) == 0) {
        func_004f5594((u32)arg0);
        return;
    }

    if (data_00caa196 != 0) {
        sp1A8 = 0x8001000B;
        func_004f4a7c(arg0, func_004f636c(&sp1AC, &sp1A8));
        return;
    }

    sp1B0 = (*(s32 *)((u8 *)arg0 + 0x7C));
    sp0 = 0;
    sp4 = 0;
    temp_r0 = svcWaitSynchronizationN(&sp1B4, &sp1B0, 1, 0);
    if ((temp_r0 >> 0x1F) != 0) {
        reportError(temp_r0);
    }
    if ((temp_r0 << 0x16) == 0xFF800000) {
        func_004f5578(arg0, 0xFA);
        return;
    }

    temp_r0_2 = func_0050e8c0();
    temp_r1 = temp_r0_2 & 0x80000000;
    if (temp_r1 & 0x80000000) {
        temp_r0_3 = (u32)temp_r0_2 & 0x3FF;
        if (temp_r0_3 != 0x104) {
            if (((temp_r0_3 - 0x100) - 5) == 0) {
                sp198 = 0x80680005;
                func_004f4a7c(arg0, func_004f636c(&sp19C, &sp198));
                return;
            }
            sp198 = 0x80680003;
            func_004f4a7c(arg0, func_004f636c(&sp19C, &sp198));
            return;
        }
        sp198 = 0x80680004;
        func_004f4a7c(arg0, func_004f636c(&sp19C, &sp198));
        return;
    }

    sp1A0 = 0;
    sp1A4 = 0;
    getInstance_0050e8f8((s32)sp10);
    (*(s32 *)((u8 *)arg0 + 0x78)) = sp10[1];
    (*(s32 *)((u8 *)arg0 + 0x74)) = sp10[0];

    if ((sp10[1] == 0xC8) && (sp10[0] == 7)) {
        memcpy_0010ad38(
            (*(s32 *)((u8 *)arg0 + 0x70)),
            sp98,
            0x100);
        sp1A8 = 0x10001;
        func_004f4a7c(arg0, func_004f636c(&sp1AC, &sp1A8));
        return;
    }

    (*(s32 *)((u8 *)arg0 + 0x74)) = sp10[0] + 0xFA0;
    sp0 = 0x80680001;
    func_004f4a7c(arg0, func_004f636c(&sp4, &sp0));
}
