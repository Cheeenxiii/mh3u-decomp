/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

u8 *func_004355cc();
extern s32 data_00b62b7c;

void func_004dea18(void) {
    s32 i;
    u8 *p;

    p = func_004355cc();
    (*(s32 *)(p + 0x55C)) = 0;
    (*(s32 **)(p + 0)) = &data_00b62b7c;
    (*(s32 *)(p + 0x560)) = 0;
    (*(s32 *)(p + 0x4D8)) = 0;
    (*(s32 *)(p + 0x4DC)) = 0;
    (*(s32 *)(p + 0x4F0)) = 0;
    (*(s32 *)(p + 0x584)) = 0;
    (*(s32 *)(p + 0x4E0)) = 0;
    (*(s32 *)(p + 0x4E8)) = 0;
    (*(s32 *)(p + 0x4E4)) = 0;
    (*(s32 *)(p + 0x4EC)) = 0;
    (*(s32 *)(p + 0x4F8)) = 0;
    (*(s32 *)(p + 0x4FC)) = 0;
    (*(s32 *)(p + 0x500)) = 0;
    for (i = 0; i < 0x16; i++) {
        (*(s32 *)(p + 0x504 + i * 4)) = 0;
    }
}
