#include "types.h"

s32 func_0057a154();
s32 func_0057a8f8(s32, s32);
s32 func_00989bfc(s32, s32);
s32 func_00a2fa28();
extern u8 *data_00ca87f8;
extern s32 data_00ca8944;

void func_00576044(u8 *arg0) {
    void **temp_r0;

    if (func_00a2fa28() != 0) {
        func_0057a8f8((*(s32 *)((u8 *)(arg0) + 0x7C)), (*(s32 *)((u8 *)(arg0) + 0x40)));
        func_00989bfc(data_00ca8944, (*(s32 *)((u8 *)(arg0) + 0x7C)));
        if ((*(s32 *)((u8 *)(arg0) + 0x7C)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
        }
        temp_r0 = (*(void ***)((u8 *)(data_00ca87f8) + 0xC));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x40)));
        (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
}
