/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initRegistry */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 *, s32 *, s32 *);
extern s32 MtRegistry_DTI;
extern s32 data_00b3bee0;
extern s32 data_00b4ccac;
extern s32 data_00b6b034;
extern s32 data_00d6d7f4;
extern s32 data_00d935ac;
extern s32 func_0013cc30;
extern s32 func_00a66a64;
extern s32 svcExitProcess;

void func_00a669e8(void) {
    s32 *temp_r3;
    s32 *temp_r4;
    s32 *temp_r1;
    s32 *temp_r2;

    *MtDTI_MtDTI(&MtRegistry_DTI, &func_00a66a64, &data_00d6d7f4, 0x10C, 0, 0, 0) = &data_00b6b034;
    (*(s32 **)((u8 *)(&data_00d935ac) + 0)) = &data_00b4ccac;
    (*(s8 *)((u8 *)(&data_00d935ac) + 0x109)) = 0;
    temp_r3 = (s32 *)((u8 *)(&data_00b3bee0) + 0);
    temp_r4 = (s32 *)((u8 *)(&data_00d935ac) + 4);
    temp_r1 = *(s32 **)((u8 *)temp_r3 + 0);
    temp_r2 = *(s32 **)((u8 *)temp_r3 + 4);
    temp_r3 = *(s32 **)((u8 *)temp_r3 + 8);
    *(s32 **)((u8 *)temp_r4 + 0) = temp_r1;
    *(s32 **)((u8 *)temp_r4 + 4) = temp_r2;
    *(s32 **)((u8 *)temp_r4 + 8) = temp_r3;
    func_00a443b0(&data_00d935ac, &func_0013cc30, &svcExitProcess);
}
