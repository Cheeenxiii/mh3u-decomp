/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00166578(u8 *, s32);
s32 uEnemy_vf16(u8 *);
extern s32 data_00ca8920;

void uEm025_vf16(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r1 = *(s32 *)((u8 *)(arg0) + 0x2034);
    if (temp_r1 != -1) {
        temp_r0 = func_00166578((u8 *)data_00ca8920, temp_r1);
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0x210)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x210)) | 8);
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
        }
    }
    uEnemy_vf16(arg0);
}
