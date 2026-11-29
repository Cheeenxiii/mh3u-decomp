/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828e24(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c5d488;
extern s32 data_00c5d498;
extern s32 data_00c5d4b8;
extern s32 data_00c5d4d8;
extern s32 data_00c5d4f0;
extern s32 data_00c5d500;
extern s32 data_00c5d510;
extern s32 data_00c5d538;
extern s32 data_00c5d550;
extern s32 data_00c5d560;

void func_0075b7f0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x31:
        func_0082ef88((s32) arg0, (s32) &data_00c5d4b8, 2, 0x31);
        return;
    case 0x8B:
        func_0082ef88((s32) arg0, (s32) &data_00c5d500, 2, 0x8B);
        return;
    case 0xA1:
        func_0082ef88((s32) arg0, (s32) &data_00c5d550, 2, 0xA1);
        return;
    default:
        func_00828e24((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0xA:
        func_0082ef88((s32) arg0, (s32) &data_00c5d488, 2, 0xA);
        return;
    case 0x30:
        func_0082ef88((s32) arg0, (s32) &data_00c5d498, 2, 0x30);
        return;
    case 0x89:
        func_0082ef88((s32) arg0, (s32) &data_00c5d4d8, 2, 0x89);
        return;
    case 0x8A:
        func_0082ef88((s32) arg0, (s32) &data_00c5d4f0, 2, 0x8A);
        return;
    case 0x8C:
        func_0082ef88((s32) arg0, (s32) &data_00c5d510, 2, 0x8C);
        return;
    case 0x8F:
        func_0082ef88((s32) arg0, (s32) &data_00c5d538, 2, 0x8F);
        return;
    case 0x90:
        func_0082ef88((s32) arg0, (s32) &data_00c5d538, 2, 0x90);
        return;
    case 0xA2:
        func_0082ef88((s32) arg0, (s32) &data_00c5d538, 2, 0xA2);
        return;
    case 0xAA:
        func_0082ef88((s32) arg0, (s32) &data_00c5d488, 2, 0xAA);
        return;
    case 0xB1:
        func_0082ef88((s32) arg0, (s32) &data_00c5d560, 2, 0xB1);
        return;
    }
}
