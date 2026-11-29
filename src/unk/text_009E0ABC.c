#include "types.h"
#include "ptr.h"

s32 func_002cf60c(u8 *, u8 *);
s32 func_00829950(u8 *, s32, u8 *, s32);
s32 func_0086e750(u8 *);
extern P(u8) data_00c42554;

typedef s32 VFn10(u8 *);
void func_009e0abc(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    u8 *temp_ip;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x30);
    if (LD(u8, temp_r0, 8) == LD(u8, data_00c42554, 0xEE)) {
        temp_ip = LDP(void, temp_r0, 0x10);
        if (temp_ip != NULL) {
            temp_r2 = LD(s32, temp_ip, 4) & 7;
            if ((temp_r2 != 2) && (temp_r2 != 1)) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                func_0086e750(arg0);
                VCALL(arg0, 0x10, VFn10)(arg0);
                return;
            }
            switch (arg1) {
            case 2:
                func_002cf60c(temp_ip, temp_r0 + 0x30);
                return;
            case 0:
                func_00829950(temp_ip, 0x3D, temp_r0 + 0x30, -1);
                return;
            case 1:
                func_00829950(temp_ip, 0x3E, temp_r0 + 0x30, -1);
                return;
            }
        } else {
            func_0086e750(arg0);
            VCALL(arg0, 0x10, VFn10)(arg0);
        }
    }
}
