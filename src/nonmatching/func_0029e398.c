/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtArray_dtor_0087169c(u8 *);
void **func_00105828(s32 *);
extern s32 data_00cb9fb0;

void func_0029e398(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    s32 *ptr;

    *arg0 = arg1;
    temp_r4 = MtArray_dtor_0087169c((u8 *)arg0 + 0xC) - 0xC;
    ptr = &data_00cb9fb0;
    temp_r0 = func_00105828(ptr);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
