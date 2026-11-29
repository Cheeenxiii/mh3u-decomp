#include "types.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
s32 func_0082d1cc(u8 *);

void func_006a1ce8(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:                                         /* switch 1 */
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88((s32) arg0, 0);
        switch (arg1) {                             /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            func_00828828((s32) arg0, (u8 *)0xE8, 6, NULL);
            return;
        case 0:                                     /* switch 2 */
            func_00828828((s32) arg0, (u8 *)0xE6, 4, NULL);
            return;
        case 1:                                     /* switch 2 */
            func_00828828((s32) arg0, (u8 *)0xE7, 6, NULL);
            return;
        }
        break;
    }
}
