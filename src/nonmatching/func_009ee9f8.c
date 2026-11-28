/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *initState_009ede18();
extern s32 data_00b6ab14;
extern u8 *data_00c42538;

void func_009ee9f8(void) {
    u8 *temp_r0;

    temp_r0 = initState_009ede18();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6ab14;
    (*(s32 *)((u8 *)(temp_r0) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x410));
    (*(s32 *)((u8 *)(temp_r0) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x498));
}
