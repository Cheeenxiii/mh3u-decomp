/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    u8 *unk8;
    u32 unkC;
    u32 unk10;
} S;

s32 uSysIDLobby_vf24(S *p);

s32 uSysIDLobby_vf25(S *p)
{
    u32 idx;

    if (p->unkC + 1 > p->unk10) {
        return 0;
    }
    if (uSysIDLobby_vf24(p) == 0) {
        return 0;
    }
    idx = p->unkC;
    p->unkC = idx + 2;
    return *(s16 *)(p->unk8 + idx);
}
