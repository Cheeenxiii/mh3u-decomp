/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerGuest.h"

s32 func_002e9dc0(u8 *);
s32 func_005ee680(s32, s32, u8 *, s32);
s32 func_0063c624(s32);
s32 func_0099b8b4(s32, u8 *);
s32 uPlayer_vf6(u8 *);
extern s32 data_00c179d0;
extern s32 data_00c406c0;
extern s32 data_00c42538;
extern s32 data_00c43360;

/* updatePlayerGuest */
void uPlayerGuest_vf6(u8 *arg0) {
    u8 temp_r0;

    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x58)) = 0;
    func_0063c624(data_00c42538);
    if (func_002e9dc0((u8 *)data_00c179d0) != 0) {
        func_0099b8b4(data_00c43360, arg0);
    } else {
        temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3C)) - 1;
        if ((u32)temp_r0 >= 3U) {
            func_0099b8b4(data_00c43360, arg0);
        } else {
            func_005ee680(data_00c406c0, data_00c43360 + 0x7400 + 0x1A8 + (temp_r0 * 0x70), arg0, 1);
        }
    }
    uPlayer_vf6(arg0);
}
