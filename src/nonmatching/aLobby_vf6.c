/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateLobby */
#include "types.h"

s32 aAppAreaBase_vf6(u8 *);
s32 func_00165704(s32);
s32 func_0029eddc(s32, s32, u32, s32, s32, s32);
s32 func_0058f470(s32, s32, s32);
u8 func_00a0f9a0(void);
extern s32 data_00c1bc58;
extern s32 data_00c3b968;
extern s32 data_00c3b978;
extern u8 *data_00c406c0;
extern s32 data_00ca8920;

s32 aLobby_vf6(u8 *arg0) {
    s32 var_r0;
    s32 var_r5;
    u32 var_r4;

    func_0058f470(data_00c3b978, 1, 0);
    var_r0 = aAppAreaBase_vf6(arg0);
    if (var_r0 != 0) {
        if (((u32) ((*(s32 *)((u8 *)(arg0) + 4)) << 0x10) >> 0x18) != 0) {
            goto block_2;
        }
        var_r5 = 0;
        (*(s32 *)((u8 *)(data_00c406c0) + 0x14)) = 0;
        (*(s8 *)((u8 *)(arg0) + 5)) = (s8) (((u32) ((*(s32 *)((u8 *)(arg0) + 4)) << 0x10) >> 0x18) + 1);
        if (func_00a0f9a0() != 0) {
            if (func_0029eddc(data_00c1bc58, 0xC, 0xAU, 0, 0, 0) != 0) {
                goto block_9;
            }
        } else if (func_0029eddc(data_00c1bc58, 0xC, 6U, 0, 0, 0) != 0) {
block_9:
            var_r5 = 1;
        }
        if (func_0029eddc(data_00c1bc58, 0x16, 0U, 0, 0, 0) != 0) {
            var_r5 = 1;
        }
        if (func_0029eddc(data_00c1bc58, 0x10, 0U, 0, 0, 0) != 0) {
            var_r5 = 1;
        }
        var_r4 = 0;
        do {
            if (func_0029eddc(data_00c1bc58, 0x12, var_r4, 0, 0, 0) != 0) {
                var_r5 = 1;
            }
            var_r4 += 1;
        } while (var_r4 < 0x17U);
        if (func_0029eddc(data_00c1bc58, 0x17, 0U, 0, 0, 0) != 0) {
            var_r5 = 1;
        }
        if ((func_0029eddc(data_00c1bc58, 0x1F, 0U, 0, 0, 0) == 0) && (var_r5 == 0)) {
block_2:
            var_r0 = func_00165704(data_00ca8920);
            if (var_r0 != 0) {
                var_r0 = 1;
            }
            return var_r0;
        }
        return 0;
    }
    return var_r0;
}
