#include "types.h"

struct uIDLobbyMyhMyset {
    u8 pad0[0x1e8];
    void *field_0x1e8;
};
void uID_vf53(u8 *self);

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

void func_003d3b38(u8 *self) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1E8));
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 4)) | 0x4000);
    }
    uID_vf53(self);
}
