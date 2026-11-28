/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x7];
    u8 unk7;
} UnkStruct;

typedef struct {
    u8 pad[0x200];
    f32 unk200;
} UnkStruct2;

void func_008c89a0(void *arg0, s32 arg1)
{
    u8 *r4;
    s32 r5;
    u8 *r6;
    u8 temp;

    r4 = arg0;
    r5 = arg1;
    r6 = (u8 *)((s32)0x0 + (r5 << 5));
    temp = ((UnkStruct *)(*(u32 *)(r4 + 0xd5c)))->unk7;

    if (temp == 0) {
        if (func_008fb45c(r4) != 0) {
            func_008cd8c0(r4, 3, 4, 0);
            return;
        }
        func_008fa314(r4, 3, 1, 0);
        temp = uPlayerPreview_setupUnit(r4, r6, 0);
        ((UnkStruct *)(*(u32 *)(r4 + 0xd5c)))->unk7 = temp;
        if (r5 == 1) {
            *(f32 *)(*(u32 *)(r4 + 0xd5c) + 0x600) = 0.0f;
        }
        return;
    }

    if (temp == 1) {
        if (func_008fb45c(r4) != 0) {
            ((UnkStruct *)(*(u32 *)(r4 + 0xd5c)))->unk7++;
            uPlayerPreview_setupUnit(r4, r6, 1);
            return;
        }
        func_008f1348(r4, 0, 0.0f);
        uPlayerPreview_setJointPos(r4, 0x0);
        return;
    }

    if (temp == 2) {
        if (func_008fb45c(r4) != 0) {
            func_008cd8c0(r4, 3, 4, 0);
        }
    }
}
