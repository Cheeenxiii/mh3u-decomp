/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_00149150(s32 **, s32 *);
s32 **func_0056500c();
extern s32 data_00b4ef7c;
extern s32 data_00d940f8;
extern s32 data_00d9889c;

void uGeometry3_createInstance(void) {
    s32 **temp_r0_2;
    void **temp_r0;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&data_00d9889c);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xD0, 0x10, (*(s32 *)((u8 *)(&data_00d9889c) + 0x1C))) != 0) {
        temp_r0_2 = func_0056500c();
        *temp_r0_2 = &data_00b4ef7c;
        temp_r0_3 = (u8 *)(init_00149150(temp_r0_2 + 0x38, &data_00d940f8)) - 0x38;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x30)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0xB8)) = 0;
        (*(s8 *)((u8 *)(temp_r0_3) + 0xC4)) = 1;
        (*(s32 *)((u8 *)(temp_r0_3) + 0xBC)) = -1;
        (*(s32 *)((u8 *)(temp_r0_3) + 0xC8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0xC0)) = -1;
    }
}
