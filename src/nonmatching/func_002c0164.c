/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleQuestState */
#include "types.h"

s32 func_0019343c(s32, s32);
s32 func_002a019c(u8 *);
s32 func_002a0458(u8 *);
s32 func_002a0f54(u8 *);
s32 func_002a137c(u8 *);
s32 func_002a16c8(u8 *);
s32 func_002a2310(u8 *, s8);
s32 func_002a23f8(u8 *, s32);
s32 func_002a26a0(u8 *);
s32 func_0099ab54(u8 *);
extern u8 *data_00c1bcc0;
extern u8 *data_00c3b978;
extern s32 data_00c42e78;
extern u8 *data_00c43360;

void func_002c0164(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r0;
    u16 *temp_r2;
    u8 *temp_r3;

    temp_r0_2 = *(s32 *)(arg0 + 0x208);
    switch (temp_r0_2) {
    case 0:
        temp_r0_3 = *(s32 *)(arg0 + 0x28c);
        if (temp_r0_3 < 3) {
            *(s8 *)(data_00c3b978 + 0xeb) = (s8)temp_r0_3;
        }
        if ((*(s32 *)(arg0 + 0x280) != 0) ||
            (func_002a23f8(data_00c1bcc0, *(s32 *)(arg0 + 0x28c) + 4) == 0) ||
            (func_002a2310(data_00c1bcc0, (s8)*(s32 *)(arg0 + 0x28c)) == 0)) {
            *(s32 *)(arg0 + 0x208) = 2;
            return;
        }
        *(s32 *)(arg0 + 0x208) = temp_r0_2 + 1;
        return;
    case 1:
        temp_r0_3 = func_002a16c8(data_00c1bcc0);
        if (temp_r0_3 <= -2) {
            *(s32 *)(arg0 + 0x208) = -1;
            *(s32 *)(arg0 + 0x290) = 2;
            return;
        }
        if (temp_r0_3 == 0) {
            return;
        }
        if (temp_r0_3 != 1) {
            return;
        }
        func_0099ab54(data_00c43360);
        *(s32 *)(arg0 + 0x208) = temp_r0_2 + 1;
        return;
    case 2:
        *(s32 *)(data_00c3b978 + 0xd4) = *(s32 *)(data_00c43360 + 0x3c);
        var_r0 = 0;
        do {
            temp_r3 = data_00c3b978 + (var_r0 * 2);
            temp_r2 = (u16 *)(data_00c43360 + (var_r0 * 2) + 0x56e0);
            var_r0 += 1;
            *(u16 *)(temp_r3 + 0x20) = *temp_r2;
        } while (var_r0 < 4);
        if (func_002a0458(data_00c1bcc0) == 0) {
            *(s32 *)(arg0 + 0x208) = -1;
            *(s32 *)(arg0 + 0x290) = 1;
            func_002a26a0(data_00c1bcc0);
            *(s8 *)(data_00c3b978 + 0xc0) = 1;
            func_0019343c(data_00c42e78, 2);
            return;
        }
        *(s32 *)(arg0 + 0x208) = temp_r0_2 + 1;
        return;
    case 3:
        temp_r0_3 = func_002a019c(data_00c1bcc0);
        if (temp_r0_3 <= -2) {
            *(s32 *)(arg0 + 0x208) = -1;
            *(s32 *)(arg0 + 0x290) = 2;
            return;
        }
        if (temp_r0_3 == 0) {
            return;
        }
        if (temp_r0_3 != 1) {
            return;
        }
        if (func_002a137c(data_00c1bcc0) == 0) {
            *(s32 *)(arg0 + 0x208) = -1;
            *(s32 *)(arg0 + 0x290) = 3;
            func_002a26a0(data_00c1bcc0);
            *(s8 *)(data_00c3b978 + 0xc0) = 1;
            func_0019343c(data_00c42e78, 2);
            return;
        }
        *(s32 *)(arg0 + 0x208) = temp_r0_2 + 1;
        return;
    case 4:
        temp_r0_3 = func_002a0f54(data_00c1bcc0);
        if (temp_r0_3 <= -2) {
            *(s32 *)(arg0 + 0x208) = -1;
            *(s32 *)(arg0 + 0x290) = 2;
            return;
        }
        if (temp_r0_3 == 0) {
            return;
        }
        if (temp_r0_3 != 1) {
            return;
        }
        *(s32 *)(arg0 + 0x208) = temp_r0_2 + 1;
        return;
    case 5:
        func_002a26a0(data_00c1bcc0);
        if (*(s32 *)(arg0 + 0x280) != 0) {
            func_0019343c(data_00c42e78, 2);
            return;
        }
        *(s8 *)(data_00c3b978 + 0xc0) = 1;
        func_0019343c(data_00c42e78, 2);
        return;
    case -1:
        break;
    default:
        return;
    }
    func_002a26a0(data_00c1bcc0);
    *(s8 *)(data_00c3b978 + 0xc0) = 1;
    func_0019343c(data_00c42e78, 2);
    return;
}
