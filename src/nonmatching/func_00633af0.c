/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002e2f70(s32 arg0, s32 arg1, s32 arg2);
s32 func_00590ebc(u8 *);
s32 func_00633c00(s32 arg0, s32 arg1, s32 arg2);
void func_00636c58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_009979c0(u8 *self, s32 arg1);
extern s32 data_00c179a8;
extern P(u8) data_00c3b978;
extern P(u8) data_00c42f28;

void func_00633af0(s32 arg0, u32 arg1, s32 arg2) {
    s32 *temp_r5;
    u8 temp_r2_2;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_sb;

    if (arg1 >= 2U) {
        return;
    }
    temp_sb = (u8 *) (arg0 + 0xAC00);
    temp_r5 = (s32 *)(LDP(u8, temp_sb, 0x398) + ((arg1 * 8) + 0x88));
    temp_r2 = data_00c3b978 + 0x138;
    if ((temp_r2 != NULL) && (temp_r2_2 = LD(u8, temp_r2, 0x36), (temp_r2_2 != 8))) {
        switch (temp_r2_2) {
        case 3:
        case 5:
            return;
        default:
            if (func_00633c00(arg0, (s32) arg1, 0) == 0) {
                *temp_r5 |= 0x20;
                if ((arg1 == 0) && (LD(u8, data_00c3b978, 0x191) != 1)) {
                    temp_r0 = LDP(u8, LDP(u8, temp_sb, 0x398), 0x3C);
                    if ((temp_r0 != NULL) && (LD(s32, temp_r0, 0x1E0) & 0x01000000)) {
                        func_009979c0(data_00c42f28, 0xD);
                    }
                }
                if (func_00590ebc(data_00c3b978) != 0) {
                    func_002e2f70(data_00c179a8, 0x20, (s32) (u8) arg1);
                    return;
                }
                func_00636c58(arg0, (s32) temp_r5, (s32) arg1, arg2);
                return;
            }
        case 7:
            return;
        }
    }
}
