/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d69b08;
extern s32 data_00d8af2c;

void func_0094fb00(u8 *arg0, s32 arg1) {
    void **temp_r0;
    s32 temp_r1;
    u8 *temp_r4;

    temp_r4 = arg0;
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 8));
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    if (temp_r1 != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))();
        (*(s32 *)((u8 *)(temp_r4) + 8)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8af2c);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
