#include "types.h"
#include "game/uEm036.h"

u8 func_0082d668(s32 arg0);
s32 func_00833a04(s32 arg0, s32 arg1, s32 arg2);
s32 func_00858714(s32 arg0);
/* name: updateBattleState */
extern void uEnemy_createProperty();

void uEm036_vf49(uEm036 *this) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    

    if (func_0082d668((s32)this) == 0) {
        
        temp_r0 = *((u8 **)((u8 **)((u8 *)this + 0x1A48)));
        if (temp_r0[0x2C1] == 1) {
            temp_r0[0x2C1] = 0U;
        }
    }
    if (func_00858714((s32)this) == 0) {
        temp_r0 = *((u8 **)((u8 **)((u8 *)this + 0x1A48)));
        if (temp_r0[0x8B4] == 1) {
            func_00833a04((s32)this, 2, 0);
        }
        temp_r0_2 = *((u8 **)((u8 **)((u8 *)this + 0x1A48)));
        if ((temp_r0_2[0x37F] == 2) &&
            ((s32)*(s32 *)(temp_r0_2 + 0x384) > 0x43160000)) {
            func_00833a04((s32)this, 0, 0);
            temp_r0_2 = *((u8 **)((u8 **)((u8 *)this + 0x1A48)));
            temp_r0_2[0x8B4] = 0U;
        }
    }
}

void uEm036_createProperty(void)
{
    uEnemy_createProperty();
}
