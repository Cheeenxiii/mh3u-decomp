/* name: updateMotion */
#include "types.h"
#include "game/uEm046.h"

s32 func_005c0844(s32, u8, u8);
s32 func_0083c358(s32, s32);
void func_008413a8(s32, s32, s32);
extern s32 data_00c1bff8;

s32 func_0084c5a4(s32 arg0) {
    s32 result;
    s32 state;

    result = func_005c0844(
        data_00c1bff8,
        (*(u8 **)(arg0 + 0x1A48))[3],
        (*(u8 **)(arg0 + 0x1A48))[0xDB]
    );

    if (result != 0) {
        if ((*(u8 **)(arg0 + 0x1A48))[0xDC] == 2) {
            func_008413a8(arg0, 0xE, 3);
        } else {
            state = func_0083c358(arg0, 0xD);
            if (state == 0) {
                func_008413a8(arg0, 0xE, 1);
            } else if (state == 1) {
                func_008413a8(arg0, 0xE, 2);
            } else {
                func_008413a8(arg0, 0xE, 0);
            }
        }
    } else {
        if ((*(u8 **)(arg0 + 0x1A48))[0xDC] == 2) {
            func_008413a8(arg0, 0xB, 0x3D);
        } else {
            func_008413a8(arg0, 0xB, 0x3C);
        }
    }

    return 1;
}
