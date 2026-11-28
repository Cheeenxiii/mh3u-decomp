/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xd5c];
    u8 *unk_d5c;
} S;

extern u16 func_008fb45c(S *);
extern void func_008fa314(S *, s32, s32, s32);
extern s32 uPlayerPreview_setupUnit(S *, s32, s32);
extern void func_008f1348(S *, s32);
extern void uPlayerPreview_setJointPos(S *, s32);
extern void func_008cd8c0(S *, s32, s32, s32);

void func_008c7da0(S *r4, s32 r5)
{
    u8 *r0;
    u8 *r6;

    r0 = r4->unk_d5c;
    r6 = (u8 *)0x0 + (r5 << 5);
    switch (r0[7]) {
    case 0:
        func_008fa314(r4, 0, 1, 0);
        r0 = (u8 *)uPlayerPreview_setupUnit(r4, (s32)r6, 0);
        r4->unk_d5c[7] = (u8)r0;
        if (r5 == 1) {
            *(f32 *)(r4->unk_d5c + 0x600) = 0.0f;
        }
        return;
    case 1:
        if (func_008fb45c(r4) == 0) {
            return;
        }
        r4->unk_d5c[7]++;
        uPlayerPreview_setupUnit(r4, (s32)r6, 1);
        return;
    case 2:
        if (func_008fb45c(r4) == 0) {
            func_008f1348(r4, 0);
            uPlayerPreview_setJointPos(r4, 0);
            return;
        }
        func_008cd8c0(r4, 0, 4, 0);
        return;
    }
}
