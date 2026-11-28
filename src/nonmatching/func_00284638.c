/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

u8 *func_0022d354();
void init_0046ca74(void);
s32 func_0097c370(s32, u8 *);
s32 func_0097c4f0(s32, u8 *);
extern s32 data_00b50cd4;
extern s32 data_00ca85d4;

u8 *func_00284638(s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r1;

    temp_r0 = func_0022d354();
    temp_r1 = (u8 *)&data_00b50cd4;
    (*(s32 **)(temp_r0)) = (s32 *)temp_r1;
    temp_r0 += 0x24;
    (*(void **)(temp_r0)) = (u8 *)(temp_r1 + 0xAC);
    temp_r4 = temp_r0 - 0x28;
    init_0046ca74();
    if (data_00ca85d4 != 0) {
        func_0097c4f0(data_00ca85d4, temp_r4);
        func_0097c370(data_00ca85d4, temp_r4);
    }
    (*(s32 *)(temp_r4 + 0x74)) = 0;
    (*(s32 *)(temp_r4 + 0x78)) = 0;
    (*(s32 *)(temp_r4 + 0x7C)) = 0;
    (*(s32 *)(temp_r4 + 0x80)) = 0;
    (*(void **)(temp_r4 + 0x4C)) = (u8 *)(temp_r4 + 0x24);
    (*(s32 *)(temp_r4 + 0x84)) = 0;
    (*(s8 *)(temp_r4 + 0x8C)) = 0;
    (*(s8 *)(temp_r4 + 0x70)) = 0;
    (*(s32 *)(temp_r4 + 0x88)) = arg1;
    return temp_r4;
}
