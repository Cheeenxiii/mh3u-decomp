/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sLobbyNetwork.h"

s32 func_002e9b2c(u8 *, u8, s32);
s32 func_00415bdc(s32);
s32 getItem_002d94a0(u8 *, s32);
extern s32 data_00c17a08;
extern s32 data_00c406c0;

void sLobbyNetwork_searchFreeLobbySlot(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r0;
    u8 *ptr;
    u8 *base;

    if ((func_00415bdc(data_00c17a08) != 0) && (temp_r0 = (*(void **)((u8 *)(arg0) + 0x570)), (temp_r0 != NULL))) {
        if (((*(s32 *)((u8 *)(temp_r0) + 0x938)) != 0) && ((*(u8 *)((u8 *)(arg0) + 0x57D)) == 0)) {
            var_r4 = 0;
            temp_r6 = arg1 + 1;
            ptr = (u8 *)data_00c406c0;
            base = arg0 + 0x500;
loop_7:
            if ((getItem_002d94a0((*(void **)((u8 *)(arg0) + 0x570)), var_r4 + 1) != temp_r6) || (func_002e9b2c(arg0, (u8) (var_r4 + 1), (s32)(ptr + 0x4D00 + 0x8F)) == 0)) {
                var_r4 += 1;
                if (var_r4 >= 0xC) {
                    if ((getItem_002d94a0((*(void **)((u8 *)(arg0) + 0x570)), 0xF) != temp_r6) || (func_002e9b2c(arg0, 0xFU, (s32)(ptr + 0x4D00 + 0x93)) == 0)) {
                        var_r4_2 = 0;
loop_13:
                        if ((getItem_002d94a0((*(void **)((u8 *)(arg0) + 0x570)), var_r4_2 + 0xD) == temp_r6) && (func_002e9b2c(arg0, (u8) (var_r4_2 + 0xD), (s32)(ptr + 0x4D00 + 0x91)) != 0)) {
                            goto block_15;
                        }
                        var_r4_2 += 1;
                        if (var_r4_2 >= 2) {
                            return;
                        }
                        goto loop_13;
                    }
                    goto block_15;
                }
                goto loop_7;
            }
block_15:
            (*(s16 *)((u8 *)(base) + 0x7E)) = 0x5A;
        }
    }
}
