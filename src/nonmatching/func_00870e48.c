/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

void func_00870e48(s32 arg0, s32 arg1) {
    s32 temp_r7;
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0b;
    s32 *temp_r4;

    temp_r7 = arg1 * 4;
    temp_r0 = MtDTI_allocator(&MtArray_DTI);
    temp_r6 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r7, 0x10);
    temp_r4 = (s32 *)arg0;
    rGUI_zeroMemory(temp_r6, temp_r4[1] * 4);
    temp_r0b = MtDTI_allocator(&MtArray_DTI);
    (*(void (**)(void **, s32))((u8 *)(*temp_r0b) + 0x2c))(temp_r0b, temp_r4[4]);
    temp_r4[2] = arg1;
    temp_r4[3] = temp_r6;
}
