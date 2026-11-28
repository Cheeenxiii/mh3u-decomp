/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    u32 unk8;
    u32 unkC;
    u32 unk10;
} UnkStruct;

extern s32 func_0x282cfc(UnkStruct *);

void uSysIDLobby_vf27(UnkStruct *arg0)
{
    u32 temp_r0;
    u32 temp_r2;
    u32 temp_r1;
    u32 temp_r1_2;
    s32 temp;

    temp_r0 = arg0->unkC;
    temp_r1 = arg0->unk10;
    if (temp_r1 > temp_r0 + 7) {
        return;
    }
    temp = func_0x282cfc(arg0);
    if (temp == 0) {
        return;
    }
    temp_r2 = arg0->unkC;
    temp_r1_2 = arg0->unk8 + temp_r2;
    arg0->unkC = temp_r2 + 8;
    *(volatile u32 *)&temp_r1_2;
}
