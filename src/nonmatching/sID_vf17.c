/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setVf17 */
#include "types.h"

void **sID_createObject(u8 *, s32);
s32 func_00531828(void **, s32, s32, s32, s32);

void sID_vf17(u8 *arg0, s32 arg2, s32 arg3) {
    void **temp_r0;
    void **temp_r0_2;
    s32 a2;
    s32 a3;

    a2 = arg2;
    a3 = arg3;
    *(s8 *)(arg0 + 0x312) = 5;
    *(s32 *)(arg0 + 0x2F8) = a2;
    *(s32 *)(arg0 + 0x2FC) = a3;
    temp_r0 = sID_createObject(arg0, 8);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32, s32, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, a2, a3, 8, 8);
    }
    temp_r0_2 = sID_createObject(arg0, 5);
    if (temp_r0_2 != NULL) {
        func_00531828(temp_r0_2, a2, a3, 5, 5);
    }
}
