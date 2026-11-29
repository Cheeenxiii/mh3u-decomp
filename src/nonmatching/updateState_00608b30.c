/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 kind; u8 pad; s16 next; } Ent;
extern Ent data_00b04b78[];
extern P(u8) data_00c40728;
extern P(u8 *) data_00c406a0;
extern void func_00527000(void *o);
extern void func_0060f4b8(u8 *self, int a);
extern void func_00608aec(u8 *self, int r, int c);
extern void func_00527cb8(void *o, int r, int c);
extern void func_00526a60(void *o, int r, int c);
void updateState_00608b30(u8 *self, int idx) {
    u8 *st = self + 0x8c00 + 0x1fc;
    u8 cur = st[0x93];
    u8 want = data_00b04b78[idx].kind;
    int r;
    u8 k;
    int nx;
    if (cur != want) {
        if (cur == 1) {
            func_0060f4b8(self, 0);
        } else if (cur == 2) {
            u8 *o = data_00c40728;
            o[0x39] = 0;
            *(s32 *)(o + 0x2d8) = 0;
            o[0x32] = 0;
        } else if (cur == 3) {
            func_00527000(data_00c406a0);
        }
    }
    nx = data_00b04b78[idx].next;
    if (nx == -1) return;
    r = (*(int (**)(void *, int, int))(*(u8 **)data_00c406a0 + 0x8c))(data_00c406a0, 0x67, nx);
    if (r == 0) return;
    k = data_00b04b78[idx].kind;
    st[0x93] = k;
    switch (k) {
    case 4:
        func_00526a60(data_00c406a0, r, 0);
        break;
    case 1:
        func_00608aec(self, r, 0);
        break;
    case 2: {
        u8 *o = data_00c40728;
        o[0x39] = *(u32 *)(st + 0x28);
        *(s32 *)(o + 0x2d8) = r;
        o[0x32] = 0x20;
        break;
    }
    case 3:
        func_00527cb8(data_00c406a0, r, 0x1c000);
        break;
    }
}
