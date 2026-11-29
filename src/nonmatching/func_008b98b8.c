/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008cd8c0(u8 *, s32);
s32 func_008d4984(u8 *);
s32 func_008d5ae4(u8 *);
s32 func_008f9574(u8 *, s32);
s32 func_008fa314(u8 *, s32);
s32 func_008fb45c(u8 *);
s32 func_008fb530(u8 *);
s32 func_0090820c(u8 *);
s32 func_00a39e58(u8 *, s32);
u8 uPlayerPreview_applyUnitParam(u8 *, s32, s32);
extern s32 data_00c84288;

void func_008b98b8(u8 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    if ((arg1 != 5) && (arg1 != 7)) {

    } else {
        func_008f9574(arg0, 0x28);
    }
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0 = arg0 + 0xC00;
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 7));
    switch (temp_r2) {                              /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        if ((func_008d4984(arg0) == 0) && (func_008fb45c(arg0) != 0)) {
            if (arg2 != 0) {
                func_008cd8c0(arg0, 3);
                return;
            }
            func_008cd8c0(arg0, 0);
            return;
        }
        return;
    case 0:                                         /* switch 1 */
        (*(s8 *)((u8 *)(temp_r1) + 8)) = 0;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x15C))) + 9)) = 0;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x15C))) + 0x58)) = 1;
        func_008fb530(arg0);
        if (arg2 != 0) {
            func_008fa314(arg0, 3);
        } else {
            func_008fa314(arg0, 0);
        }
        switch (arg1) {                             /* switch 2; irregular */
        case 5:                                     /* switch 2 */
        case 7:                                     /* switch 2 */
            func_00a39e58(arg0, 1);
            func_0090820c(arg0);
            break;
        case 4:                                     /* switch 2 */
            func_008d5ae4(arg0);
            break;
        }
        (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 7)) = uPlayerPreview_applyUnitParam(arg0, *(&data_00c84288 + (arg2 * 4)) + (arg1 << 5), 0);
        break;
    case 1:                                         /* switch 1 */
        if (((arg1 != 1) || (func_008d4984(arg0) == 0)) && (func_008fb45c(arg0) != 0)) {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            uPlayerPreview_applyUnitParam(arg0, *(&data_00c84288 + (arg2 * 4)) + (arg1 << 5), 1);
            return;
        }
        break;
    }
}
