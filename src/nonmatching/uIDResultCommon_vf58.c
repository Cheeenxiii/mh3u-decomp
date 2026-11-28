/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x17c];
    s32 unk17c;
    u8 pad180[0x1e8 - 0x180];
    s32 unk1e8;
} unkStruct;

extern void updateState_0054937c(f32);
extern void func_00a2dd50(u8 *arg0);
extern s32 func_003e522c(u8 *arg0, s32 arg1);

void uIDResultCommon_vf58(unkStruct *r4)
{
    updateState_0054937c(0.0f);
    if (r4->unk17c == 3) {
        func_00a2dd50((u8 *)r4);
        r4->unk1e8 = func_003e522c((u8 *)r4, 0xab);
        (*(void (**)(u8 *, s32))(*(u32 *)r4 + 0x70))((u8 *)r4, 0);
        *(u32 *)((u8 *)r4 + 4) &= ~0x4000;
    }
}
