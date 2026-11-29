#include "types.h"
#include "game/uEm046.h"

u8 *func_00547dac(s32, s32);
s32 func_00852f48(s32, s32);
extern s32 data_00c40768;

/* name: setBattleMode */
void func_007dc360(s32 arg0, s8 arg1) {
    s8 var_r4;
    u8 *temp_r0;
    u8 *temp_r5;

    temp_r5 = (u8 *)(arg0 + 0x1000 + 0xE70);
    var_r4 = arg1;
    if ((*(s32 *)((u8 *)(temp_r5) + 0x30)) != -1) {
        if ((var_r4 != 0) && (func_00852f48(arg0, 7) == 0)) {
            var_r4 = 0;
        }
        temp_r0 = func_00547dac(data_00c40768, (*(s32 *)((u8 *)(temp_r5) + 0x30)));
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 0)) = var_r4;
            (*(u8 *)((u8 *)(temp_r0) + 5)) = (u8) (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDB));
        }
    }
}
