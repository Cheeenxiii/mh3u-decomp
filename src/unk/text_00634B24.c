#include "types.h"

s32 func_00635bd8(s32 arg0, s32 arg1, s32 arg2);
extern u8 *data_00c3b978;

void func_00634b24(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r3;

    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) {
        temp_ip = (*(s32 *)((u8 *)(arg0) + 0xAF98));
        if ((temp_ip != 0) && (arg3 <= 7U) && (arg3 != 0)) {
            temp_r3 = arg3 + 0x8200 + 0xBF;
            temp_ip_2 = temp_ip + (arg1 * 8);
            *(u8 *)(temp_ip_2 + temp_r3) = *(u8 *)(temp_ip_2 + temp_r3) + 1;
            func_00635bd8((s32) arg0, arg1, (s32) arg3);
        }
    }
}
