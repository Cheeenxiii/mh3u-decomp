/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008326dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0084d864(s32 arg0);
extern s32 data_00c52180;
extern s32 data_00c52190;
extern s32 data_00c521c8;
extern s32 data_00c521e8;
extern s32 data_00c52200;
extern s32 data_00c52218;

void updateState_006c7650(s32 arg0) {
    u8 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x1800);
    LD(s8, LDP(void, temp_r0, 0x248), 1) = 1;
    temp_r0_2 = LD(u8, LDP(void, temp_r0, 0x248), 0xE0);
    switch (temp_r0_2) {
    case 0xB:
        func_008326dc(arg0, (s32) &data_00c521c8, 0, 0xB);
        break;
    default:
        func_008326dc(arg0, (s32) &data_00c52180, 0, 0);
        break;
    case 0x5:
        func_008326dc(arg0, (s32) &data_00c52190, 1, 5);
        break;
    case 0xF:
        func_008326dc(arg0, (s32) &data_00c52218, 0, 0xF);
        break;
    case 0x1C:
        func_008326dc(arg0, (s32) &data_00c52200, 0, 0x1C);
        break;
    case 0x1A:
        func_008326dc(arg0, (s32) &data_00c521e8, 0, 0x1A);
        break;
    case 0x34:
        func_008326dc(arg0, (s32) &data_00c52218, 0, 0x34);
        break;
    }
    func_0084d864(arg0);
}
