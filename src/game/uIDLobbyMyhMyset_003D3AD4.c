#include "types.h"
#include "ptr.h"

struct uIDLobbyMyhMyset {
    u8 pad0[0x1e8];
    P(void) field_0x1e8;
};
void uID_vf53(u8 *self);

typedef void VFn1C(struct uIDLobbyMyhMyset *, s32);
typedef s32 VFn40(struct uIDLobbyMyhMyset *, s32);
void uIDLobbyMyhMyset_vf58(struct uIDLobbyMyhMyset *this)
{
    void *p;
    void **vt;
    void (*fn)(void *, s32);

    VCALL(this, 0x1C, VFn1C)(this, 0);
    p = (void *)VCALL(this, 0x40, VFn40)(this, 0x2e);
    this->field_0x1e8 = p;
    if (p == 0)
        return;
    LD(u32, p, 4) = LD(u32, p, 4) & 0xffffbfff;
    p = this->field_0x1e8;
    vt = *(void ***)p;
    fn = (void (*)(void *, s32))vt[0x4c / 4];
    fn(p, 1);
}

void func_003d3b38(u8 *self) {
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x1E8);
    if (temp_r1 != NULL) {
        LD(s32, temp_r1, 4) = (s32) (LD(s32, temp_r1, 4) | 0x4000);
    }
    uID_vf53(self);
}
