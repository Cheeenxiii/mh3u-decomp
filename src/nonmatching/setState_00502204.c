/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004fffc0(s32 *, u8);
s32 func_005009a4(s32 *, u8);
extern s32 data_00d8fe98;

void setState_00502204(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xD)) = arg1;
    switch (arg1) {
    case 2:
        func_004fffc0(&data_00d8fe98, (u8) (*(s32 *)((u8 *)(arg0) + 0)));
        return;
    case 1:
        func_004fffc0(&data_00d8fe98, (u8) (*(s32 *)((u8 *)(arg0) + 0)));
        (*(s8 *)((u8 *)(arg0) + 0xC)) = 0;
        func_005009a4(&data_00d8fe98, (u8) (*(s32 *)((u8 *)(arg0) + 0)));
        return;
    case 0:
        return;
    }
}
