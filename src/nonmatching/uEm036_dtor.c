/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm036.h"

/* name: releaseResources */

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b66744;
extern s32 uEm036_DTI;

void uEm036_dtor(uEm036 *this) {
    s32 temp_r4;
    void **temp_r0;
    void *temp_r1;
    s32 *temp_r5;

    *(s32 **)this = &data_00b66744;

    temp_r5 = (s32 *)((u8 *)this + 0x1E80);
    if (*temp_r5 != 0) {
        func_0097e030(*temp_r5);
        *temp_r5 = 0;
    }

    temp_r5 = (s32 *)((u8 *)this + 0x1C00);
    temp_r5 += 0xA1;
    if (*temp_r5 != 0) {
        func_0097e030(*temp_r5);
        *temp_r5 = 0;
    }

    temp_r5 = (s32 *)((u8 *)this + 0x1C00);
    temp_r5 += 0xA2;
    if (*temp_r5 != 0) {
        func_0097e030(*temp_r5);
        *temp_r5 = 0;
    }

    temp_r5 = (s32 *)((u8 *)this + 0x1C00);
    temp_r5 += 0xA3;
    if (*temp_r5 != 0) {
        func_0097e030(*temp_r5);
        *temp_r5 = 0;
    }

    temp_r4 = uEnemy_dtor_00858fe8((u8 *)this);
    temp_r0 = MtDTI_allocator(&uEm036_DTI);
    temp_r1 = *temp_r0;
    (*(s32 (**)(void *, s32))((u8 *)temp_r1 + 0x2C))(temp_r1, temp_r4);
}
