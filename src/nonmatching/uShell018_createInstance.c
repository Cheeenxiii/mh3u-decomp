/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0086f18c();
extern s32 data_00b6a904;
extern u8 *data_00c42538;
extern s32 uShell018_DTI;

void uShell018_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uShell018_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x438, 0x10, (*(s32 *)((u8 *)(&uShell018_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0086f18c();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6a904;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x3F8));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x480));
    }
}
