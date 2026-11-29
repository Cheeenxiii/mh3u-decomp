/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyShoPaper2.h"

extern void updateState_0054937c(int *, float);
extern s32 findEntryIndex_00a2dd74(void *, s32);

void uIDLobbyShoPaper2_vf58(uIDLobbyShoPaper2 *this)
{
    void *p;
    u32 v;

    updateState_0054937c((int *)this, 0.0f);

    p = *(void **)((u8 *)this + 0xf8);
    if (p == 0) {
        v = 0;
    } else {
        v = *(u32 *)p;
    }
    *(u32 *)((u8 *)this + 0x1e8) = v;

    if (*(u32 *)((u8 *)this + 0x100) < 2) {
        v = 0;
    } else {
        v = *(u32 *)(*(u32 *)((u8 *)this + 0x10c) + 4);
    }
    *(u32 *)((u8 *)this + 0x1ec) = v;

    if (p == 0) {
        v = 0;
    } else {
        v = ((u32 *)p)[0x1b];
    }
    *(u32 *)((u8 *)this + 0x1f8) = v;

    *(s32 *)((u8 *)this + 0x1fc) = findEntryIndex_00a2dd74(this, 5);

    {
        u32 *q = (u32 *)*(u32 *)((u8 *)this + 0x1f8);
        *(u32 *)((u8 *)q + 0x70) = *(u32 *)((u8 *)q + 0x70) & 0xfffffffe;
    }

    if (*(void **)((u8 *)this + 0xf8) == 0) {
        v = 0;
    } else {
        v = *(u32 *)(*(u8 **)((u8 *)this + 0xf8) + 0x68);
    }
    *(u32 *)((u8 *)this + 0x194) = v;
}
