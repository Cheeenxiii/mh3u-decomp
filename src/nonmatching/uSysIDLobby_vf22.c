/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    u8 *unk8;
    u32 unkC;
} unkStruct;

extern s32 uSysIDLobby_vf21(unkStruct *);

u16 uSysIDLobby_vf22(unkStruct *arg0)
{
    u32 temp;
    u16 val;

    temp = arg0->unkC + 1;
    if (arg0->unkC >= temp) {
        if (uSysIDLobby_vf21(arg0) != 0) {
            val = *(u16 *)(arg0->unk8 + arg0->unkC);
            arg0->unkC += 2;
            return val;
        }
    }
    return 0;
}
