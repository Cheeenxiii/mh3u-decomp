/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
void **MtDTI_allocator(s32 *);
void *func_00529398(void);
void decRefCount(void);
void *strlen_00105564(void *);
void strcpy_00102d60(void *, void *);
void func_00999054(void);
extern s32 MtArray_DTI;
extern s32 data_00b67cf0;
extern s32 data_00b71a5c;

void func_00532dc8(void) {
    u8 *temp_r0;
    u8 *r4;
    void **temp_r0_2;
    void *r6;
    u8 *r7;

    temp_r0 = func_00529398();
    r4 = temp_r0;
    *(s32 **)(r4 + 0) = &data_00b71a5c;
    *(s32 **)(r4 + 0x54) = &data_00b67cf0;
    *(s32 *)(r4 + 0x58) = 0;
    *(s32 *)(r4 + 0x5C) = 0;
    *(s8 *)(r4 + 0x60) = 0;
    *(s32 *)(r4 + 0x64) = 0;
    *(s32 *)(r4 + 0x74) = 0x1E;
    *(s32 **)(r4 + 0x6C) = &data_00b67cf0;
    *(s32 *)(r4 + 0x70) = 0;
    *(s8 *)(r4 + 0x78) = 0;
    temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
    *(s32 *)(r4 + 0x7C) = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, 0x78, 0x10);
    rGUI_zeroMemory(*(s32 *)(r4 + 0x7C), 0x78);
}
