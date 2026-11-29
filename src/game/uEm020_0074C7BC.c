#include "types.h"

extern void uEnemy_vf43();
void func_0083bb64(s32 arg0, s32 arg1, s32 arg2);
s32 func_00a347bc(u8 *self, s32 arg1);
extern u8 *data_00c42554;

void func_0074c7bc(void)
{
    uEnemy_vf43();
}

void uEm020_vf68(u8 *self) {
    void **pf1;
    u8 *temp_r4;

    temp_r4 = self + 0x1800;
    pf1 = (void **)((u8 *)(temp_r4) + 0x248);
    if ((func_00a347bc(data_00c42554, (s32) (*(u8 *)((u8 *)((*pf1)) + 0xDA))) == 7) && ((*(u8 *)((u8 *)((*pf1)) + 0xDB)) == 3)) {
        func_0083bb64((s32) self, 0xD, 3);
    }
}
