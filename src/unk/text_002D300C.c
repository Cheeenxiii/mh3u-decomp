#include "types.h"
#include "ptr.h"

extern void func_002d2174(s32 a, s32 b, void *c, s32 d);
s32 func_00322ba4(u8, s32);
s32 func_003ea1f0(s32, s32, s32);
extern s32 data_00beb6b0;
extern P(u8) data_00c42554;

void func_002d300c(void *p)
{
    func_002d2174(0x54, 0xb8, p, 0);
}

s32 func_002d3020(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    u8 *temp_r4;

    temp_r0 = data_00beb6b0;
    if (temp_r0 == 0) {
        var_r5 = -1;
    } else {
        var_r5 = -1;
        temp_r4 = (u8 *)(temp_r0 + 8);
        if (temp_r4 != 0) {
            temp_r4 = temp_r4 + 0x4400;
            temp_r4 = temp_r4 + 0x2a8;
            if (*(s32 *)temp_r4 != 0) {
                temp_r0 = func_00322ba4(*(u8 *)(data_00c42554 + 0xED), arg0);
                if (temp_r0 >= 0) {
                    var_r5 = func_003ea1f0(*(s32 *)temp_r4, arg1, temp_r0);
                }
            }
        }
    }
    return var_r5;
}

void func_002d309c(void *p)
{
    func_002d2174(0x43, 0xa7, p, 0);
}

void func_002d30b0(void *p)
{
    func_002d2174(0x3e, 0xa2, p, 0);
}

void func_002d30c4(void *p)
{
    func_002d2174(0x4a, 0xae, p, 0);
}
