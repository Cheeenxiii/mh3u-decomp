/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initState_009ede18();
extern s32 data_00b6ab14;
extern u8 *data_00c42538;
extern s32 uShell026_DTI;

void uShell026_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uShell026_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uShell026_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x490, 0x10, temp_r3) != 0) {
        temp_r0_2 = initState_009ede18();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6ab14;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x410));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x498));
    }
}
