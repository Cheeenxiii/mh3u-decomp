/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcState */
#include "types.h"
#include "game/uLobbyNpc.h"

s32 func_005d3094(void);
s32 func_009b2b14(u8 *, s32);
s32 func_009b4c84(u8 *);
void func_009b8f98(u8 *);
s32 func_009b954c(u8 *);
extern s32 data_00c406c0;

void uLobbyNpc_updateNpcState_009b54b8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_z;
    s32 var_z_2;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    if (func_009b4c84(arg0) != 0) {
        temp_r0 = (func_009b954c(arg0) - 0x400) - 0x99;
        var_z = temp_r0 == 0;
        if (temp_r0 != 0) {
            var_z = temp_r0 == 1;
        }
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        temp_r1 = (*(u8 *)((u8 *)(temp_r0_2) + 0x84));
        if (!var_z) {
            if (temp_r1 == 1) {
                (*(u8 *)((u8 *)(temp_r0_2) + 0x84)) = 0U;
                func_009b8f98(arg0);
            }
        } else if (temp_r1 == 0) {
            (*(u8 *)((u8 *)(temp_r0_2) + 0x84)) = 1U;
            func_009b8f98(arg0);
        }
    } else if (func_009b2b14(arg0, 0xB) != 0) {
        temp_r0_3 = (func_009b954c(arg0) - 0x300) - 0xFF;
        var_z_2 = temp_r0_3 == 0;
        if (temp_r0_3 != 0) {
            var_z_2 = temp_r0_3 == 1;
            if (temp_r0_3 != 1) {
                var_z_2 = temp_r0_3 == 2;
            }
        }
        temp_r0_4 = (*(void **)((u8 *)(arg0) + 0xD5C));
        temp_r1_2 = (*(u8 *)((u8 *)(temp_r0_4) + 0x84));
        if (!var_z_2) {
            if (temp_r1_2 == 0) {
                (*(u8 *)((u8 *)(temp_r0_4) + 0x84)) = 1U;
                func_009b8f98(arg0);
            }
        } else if (temp_r1_2 == 1) {
            (*(u8 *)((u8 *)(temp_r0_4) + 0x84)) = 0U;
            func_009b8f98(arg0);
        }
    } else if ((func_009b2b14(arg0, 7) != 0) && (func_005d3094() == 1)) {
        temp_r0_5 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if ((*(u8 *)((u8 *)(temp_r0_5) + 0x84)) == 0) {
            (*(u8 *)((u8 *)(temp_r0_5) + 0x84)) = 1U;
            func_009b8f98(arg0);
        }
    }
}
