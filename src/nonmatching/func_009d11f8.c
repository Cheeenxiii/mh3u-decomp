/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00256bd0(s32, s32, u8 *);
extern s32 data_00c3b9cc;
extern u8 *data_00c42554;

void func_009d11f8(u8 *arg0, s32 arg1) {
    u8 *temp_r2;
    u8 *temp_r3;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r3 = data_00c42554;
    if ((*(u8 *)((u8 *)(temp_r2) + 8)) == (*(u8 *)((u8 *)(temp_r3) + 0xEE))) {
        switch (arg1) {
        case 2:
            func_00256bd0(data_00c3b9cc, 7, temp_r2 + 0x30);
            return;
        case 0:
            func_00256bd0(data_00c3b9cc, 1, temp_r2 + 0x30);
            return;
        case 1:
            func_00256bd0(data_00c3b9cc, 5, temp_r2 + 0x30);
            return;
        }
    }
}
