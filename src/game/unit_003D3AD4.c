#include "types.h"

struct uIDLobbyMyhMyset {
    u8 pad0[0x1e8];
    void *field_0x1e8;
};

extern void func_00000044(void *self, s32 a, s32 b);

void uIDLobbyMyhMyset_vf58(struct uIDLobbyMyhMyset *this)
{
    void *p;
    void **vt;
    void (*fn)(void *, s32);

    (*(void (**)(struct uIDLobbyMyhMyset *, s32))(*(u32 *)this + 0x70))(this, 0);
    p = (void *)(*(s32 (**)(struct uIDLobbyMyhMyset *, s32))(*(u32 *)this + 0x100))(this, 0x2e);
    this->field_0x1e8 = p;
    if (p == 0)
        return;
    *(u32 *)((u8 *)p + 4) = *(u32 *)((u8 *)p + 4) & 0xffffbfff;
    p = this->field_0x1e8;
    vt = *(void ***)p;
    fn = (void (*)(void *, s32))vt[0x4c / 4];
    fn(p, 1);
}
