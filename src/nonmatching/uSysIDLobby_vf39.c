/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x30];
    void (*unk30)(void);
} UnkStruct;

typedef struct {
    UnkStruct *unk0;
    u8 pad4[4];
    u16 *unk8;
    u32 unkC;
    u32 unk10;
} SysIDLobby;

void uSysIDLobby_vf39(SysIDLobby *r4, u16 r5)
{
    if (r4->unkC + 1 < r4->unk10) {
        return;
    }
    r4->unk0->unk30();
    r4->unk8[r4->unkC] = r5;
    r4->unkC += 2;
}
