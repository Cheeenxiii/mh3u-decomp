/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcState */
#include "types.h"

s32 func_00634998(s32, s32);
s32 func_00978968(u8 *);
s32 func_00978a00(u8 *);
s32 func_009bd3f4(u8 *, s32, s32, s32);
void func_009bd638(u8 *, s8);
u16 func_009bd674(u8 *);
s32 uQnpc002_setNpcState_009bd480(u8 *, s32, s32);
extern s32 data_00c409d0;

void func_00978518(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    if (temp_r1 == 0) {
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_009bd638(arg0, 0);
        if (arg1 == 0) {
            func_009bd3f4(arg0, 6, 4, 0);
        } else if (arg1 == 1) {
            func_009bd3f4(arg0, 7, 4, 0);
        } else if (arg1 == 2) {
            func_009bd3f4(arg0, 8, 6, 0);
        }
        if (func_00978a00(arg0) == 0) {
            uQnpc002_setNpcState_009bd480(arg0, 0, 1);
            return;
        }
    } else if (temp_r1 == 1) {
        func_00634998(data_00c409d0, 0x2D);
        if (func_00978a00(arg0) != 0) {
            if (func_009bd674(arg0) != 0) {
                temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
                (*(u8 *)((u8 *)(temp_r0_2) + 5)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 5)) + 1);
                func_009bd3f4(arg0, 1, 4, 0);
                return;
            }
        } else if (func_009bd674(arg0) == 0) {
            (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 5)) = 3U;
        } else {
            uQnpc002_setNpcState_009bd480(arg0, 0, 1);
            return;
        }
    } else if (temp_r1 == 2) {
        if (func_00978a00(arg0) == 0) {
            uQnpc002_setNpcState_009bd480(arg0, 0, 1);
            return;
        }
    } else if (temp_r1 == 3) {
        if (func_009bd674(arg0) != 0) {
            uQnpc002_setNpcState_009bd480(arg0, 0, 1);
            return;
        }
        if (func_00978968(arg0) != 0) {
            uQnpc002_setNpcState_009bd480(arg0, 0, 4);
            return;
        }
    }
}
