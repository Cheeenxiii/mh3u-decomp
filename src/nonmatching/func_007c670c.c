/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm025.h"

s32 func_007ce94c();
s32 func_00828828(s32, s32, s32, s32);
s32 func_0082d1cc(s32);
s32 func_0082fe88(s32, s32);
s32 func_0083cbf4(s32);

void func_007c670c(s32 arg0) {
    u8 temp_r0;
    u8 temp_r2;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r1 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 0xE0));
    switch (temp_r2) {                              /* switch 1; irregular */
    case 0:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
        /* fallthrough */
    case 3:                                         /* switch 1 */
        func_007ce94c();
        return;
    case 2:                                         /* switch 1 */
        temp_r0 = (*(u8 *)((u8 *)(temp_r1) + 5));
        temp_r5 = (u8 *)arg0 + 0x1000;
        switch (temp_r0) {                          /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            if (func_0083cbf4(arg0) != 0) {
                (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 5)) = 1U;
                func_00828828(arg0, 3, 0xC, 0);
                (*(u8 *)((u8 *)(temp_r5) + 0xE70)) = 0U;
            }
            return;
        case 0:                                     /* switch 2 */
            func_0082fe88(arg0, 0);
            if ((*(u8 *)((u8 *)(temp_r5) + 0xE70)) != 1) {
                temp_r0_2 = (*(void **)((u8 *)(temp_r4) + 0x248));
                (*(u8 *)((u8 *)(temp_r0_2) + 5)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 5)) + 1);
                func_00828828(arg0, 3, 8, 0);
                (*(u8 *)((u8 *)(temp_r5) + 0xE70)) = 0U;
                return;
            }
            (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 5)) = 2U;
            func_00828828(arg0, 6, 4, 0);
            return;
        case 1:                                     /* switch 2 */
            if (func_0083cbf4(arg0) != 0) {
                func_0082d1cc(arg0);
                return;
            }
            break;
        }
        break;
    }
}
