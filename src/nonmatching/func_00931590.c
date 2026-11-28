/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d048(s32, u32);
s32 func_0058e1e0(s32, s32);
s32 func_00590c80(s32, s32);
s32 func_008a6254(u8 *, s32, s32, s32);
s32 func_008b075c(u8 *, s32);
s32 func_008cc294(u8 *);
s32 func_008d5810(u8 *, u16, s32);
s32 func_008fa314(u8 *, s32, s32);
s32 func_008fb45c(u8 *);
s32 func_008fd868(u8 *, s32, s32, s32, s32, s32);
s32 func_0091ad20(u8 *, s32, s32, u16);
s32 func_00a39894(u8 *);
s32 uPlayer_isValidJointNo(u8 *, s32);
extern s32 data_00c3b978;

void func_00931590(u8 *arg0, s32 arg1) {
    u16 temp_r0_2;
    u32 var_r4;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    var_r4 = 1;
    switch (temp_r1) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, 0, 4, 0, 0, 0);
        }
        return;
    case 0:                                         /* switch 1 */
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008fa314(arg0, 0, 0);
        if (arg1 != 0) {
            func_008a6254(arg0, 0x145, 4, 0);
            if (func_00a39894(arg0) != 0) {
                func_008cc294(arg0);
            }
            temp_r0_2 = (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x564));
            switch (temp_r0_2) {                    /* switch 2; irregular */
            case 0xAB:                              /* switch 2 */
            case 0xAC:                              /* switch 2 */
                var_r4 = 0xC;
                break;
            case 0xAD:                              /* switch 2 */
            case 0xAE:                              /* switch 2 */
                var_r4 = 8;
                break;
            }
        } else {
            var_r4 = 5;
            func_008a6254(arg0, 0x141, 2, 0);
        }
        if ((func_00a39894(arg0) != 0) && (func_0058e1e0(data_00c3b978, 1) == 0)) {
            if ((func_008b075c(arg0, 0x90) != 0) && !(func_00590c80(data_00c3b978, 1) & 3)) {
                var_r4 = (var_r4 >> 1) + 1;
            }
            if ((func_008b075c(arg0, 0x91) != 0) && !(func_00590c80(data_00c3b978, 1) & 1)) {
                var_r4 = (var_r4 >> 1) + 1;
            }
            if ((SECOND_REG(func_0010d048(func_00590c80(data_00c3b978, 1), var_r4)) == 0) && ((func_008b075c(arg0, 0x8E) == 0) || (func_00590c80(data_00c3b978, 1) & 3)) && ((func_008b075c(arg0, 0x8F) == 0) || (func_00590c80(data_00c3b978, 1) & 1)) && ((uPlayer_isValidJointNo(arg0, 9) == 0) || (func_00590c80(data_00c3b978, 1) & 1)) && ((func_008b075c(arg0, 0xD6) == 0) || (func_00590c80(data_00c3b978, 1) & 1))) {
                func_0091ad20(arg0, 2, 0x16, (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x564)));
                func_008d5810(arg0, (*(u16 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x564)), -1);
                return;
            }
        }
        break;
    }
}
