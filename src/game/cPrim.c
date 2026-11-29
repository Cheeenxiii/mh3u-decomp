#include "types.h"

void cPrim_createProperty(u8 *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x10))(temp_r0, arg1);
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 8));
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x10))(temp_r0_2, arg1);
}
