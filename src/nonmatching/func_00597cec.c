/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0045f4c4();
s32 func_005279e8(void **);
extern void **data_00c406a0;

void func_00597cec(u8 *arg1) {
    if (func_005279e8(data_00c406a0) != 0) {
        (*(s8 *)((u8 *)(arg1) + 0x1E)) = 0xC;
        (*(s8 *)((u8 *)(arg1) + 0)) = 1;
        (*(s8 *)((u8 *)(arg1) + 1)) = 0;
        (*(s8 *)((u8 *)(arg1) + 2)) = 0;
        (*(s8 *)((u8 *)(arg1) + 3)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x206)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x208)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x2C2)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x2C3)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x1FA)) = 0;
        func_0045f4c4();
        (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
    }
}
