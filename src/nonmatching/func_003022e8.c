/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00302394(s32 arg0);
void func_00302ce8(u8 *arg0);
s32 func_00303094(s32 arg0);
s32 func_003032a4(u8 *);
extern s32 data_00c406c0;

void func_003022e8(u8 *self) {
    s32 temp_r0_2;
    u8 *temp_r5;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0x1F0);
    temp_r5 = (u8 *) (data_00c406c0 + 0x5000 + 0xE8);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            LDP(void, self, 0x1F0) = NULL;
        }
    }
    temp_r0_3 = LD(u8, data_00c406c0 + 0x4C00, 0x118);
    switch (temp_r0_3) {
    case 15:
        func_00302394((s32) self);
        func_00303094((s32) self);
        return;
    case 3:
        func_00302ce8(self);
        temp_r0_4 = *temp_r5;
        switch (temp_r0_4) {
        default:
            return;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_003032a4(self);
            return;
        }
        break;
    }
}
