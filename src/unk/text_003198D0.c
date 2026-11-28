// armcc build 791, flag set 5, unit nonmatching/func_003198d0.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b54efc;
extern s32 data_00d69b08;

u8 *func_003198d0(u8 *arg0, s32 arg1, s32 arg2, void **arg3) {
    void **temp_r0;

    temp_r0 = arg3;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54efc;
    (*(void ***)((u8 *)(arg0) + 0x14)) = arg3;
    if (arg3 == NULL) {
        (*(void ***)((u8 *)(arg0) + 0x14)) = (void **) (*(void ***)((u8 *)(&data_00d69b08) + 0x18));
    }
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xc)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = arg2;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x14));
    (*(s32 *)((u8 *)(arg0) + 4)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, arg1, 0x10);
    return arg0;
}
