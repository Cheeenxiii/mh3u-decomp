/* Not matching yet: equivalent code, a few instructions differ. */
/* name: postLobbyData */
#include "types.h"

extern void *func_0057ab4c(u32 id);
extern s32 func_0057aba0(u32 id);
extern void addMoveOffset(void *self, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_00536090(void *self, void *p, s32 v);
extern void *setColor_008717c8(void *buf, s32 a, s32 b, s32 c);
extern void func_002b74f8(void *self, void *p, u32 a, s32 b);
extern void func_00535c80(void *self, void *p, s32 v);

void func_002b6820(void *self, s32 *tbl, s32 a2, s32 a3, s32 idx, u32 id, s32 a6, s32 a7, s32 a8, s32 a9)
{
    u32 uVar4;
    s32 iVar3;
    void *p;
    u8 buf[0x60];

    if (tbl != 0 && a2 != 0 && a3 != 0) {
        uVar4 = 0;
        iVar3 = 0;
        p = func_0057ab4c(id);
        if (p != 0) {
            uVar4 = *(u8 *)((u8 *)p + 4);
            iVar3 = func_0057aba0(id);
        }
        addMoveOffset(self, a3, idx, a6, a7, a8);
        if (id == 0) {
            func_00536090(self, (void *)tbl[idx], 0);
        } else if (tbl[idx] != 0) {
            if (a9 == 1) {
                iVar3 = *(s32 *)setColor_008717c8(buf, 0x60, 0x60, 0x60);
            }
            func_002b74f8(self, (void *)tbl[idx], uVar4, iVar3);
            func_00535c80(self, (void *)tbl[idx], 1);
        }
    }
}
