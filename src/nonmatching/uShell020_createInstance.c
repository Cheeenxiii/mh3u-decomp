/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0086f18c();
extern s32 data_00b6a95c;
extern u8 *data_00c42538;
extern s32 uShell020_DTI;

void uShell020_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp;
    s32 temp2;

    temp_r0 = MtDTI_allocator(&uShell020_DTI);
    temp2 = (*(s32 *)((u8 *)(&uShell020_DTI) + 0x1C));
    temp = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x450, 0x10, temp2);
    if (temp != 0) {
        temp_r0_2 = func_0086f18c();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x444)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6a95c;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x3FC));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x484));
    }
}
