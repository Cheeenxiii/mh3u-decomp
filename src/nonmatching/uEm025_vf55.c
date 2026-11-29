/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm025.h"
#include "types.h"

extern u32 data_00c42554;

s32 func_001981a0(s32, s32, s32 *);
u32 func_00a347bc(void *, u32);
s32 setFlag_00198308(s32, s32, s32 *);

void uEm025_vf55(uEm025 *this) {
    s32 sp0;
    u8 sp3;
    s32 var_r5;
    u8 temp_r0;
    u8 *temp_r4;
    u32 *temp_r7;

    temp_r4 = (u8 *)this + 0x1800;
    temp_r7 = (u32 *)(temp_r4 + 0x248);
    temp_r0 = *(u8 *)(*temp_r7 + 3);
    if (temp_r0 == 0x19) {
        var_r5 = 2;
    } else {
        if (temp_r0 == 0x55) {
            var_r5 = 3;
        } else {
            var_r5 = 2;
        }
    }
    func_001981a0((s32)this, var_r5, &sp0);
    if (*(u8 *)((u8 *)this + 0x1EAB) == 0) {
        sp3 = 0xFF;
    } else {
        sp3 = 0;
    }
    if ((func_00a347bc((void *)data_00c42554, *(u8 *)(*temp_r7 + 0xDA)) == 6) &&
        (*(u8 *)(*temp_r7 + 0xDB) == 2)) {
        sp3 = 0;
    }
    setFlag_00198308((s32)this, var_r5, &sp0);
}
