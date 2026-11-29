/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00893d1c(s32, u8);
s32 func_00894078(s32, u8 *, s32);
s32 func_00894e90(s32, u8 *);
s32 func_00895754(s32, u8 *);
s32 insertNode_00894cd4(s32, u8 *);
s32 setColorFromTable(s32 *, s32, s32);
s32 setFlagBit_00998e54(s32, s32);
s32 setFlag_0099b78c(s32, u8, u16, s32);
extern s32 data_00c40738;

void func_00999a48(s32 arg0, u8 *arg1) {
    s32 sp0;
    s32 var_r1;
    u8 temp_r0;

    setFlag_0099b78c(arg0, (*(u8 *)((u8 *)(arg1) + 0)), (*(u16 *)((u8 *)(arg1) + 2)), 0);
    temp_r0 = (*(u8 *)((u8 *)(arg1) + 0));
    switch (temp_r0) {
    case 14:
        var_r1 = 0xE;
block_5:
        setFlagBit_00998e54(arg0, var_r1);
        break;
    case 15:
        var_r1 = 0xF;
        goto block_5;
    }
    if (func_00894e90(data_00c40738, arg1) != 0) {
        setFlagBit_00998e54(arg0, 0x11);
    }
    if ((func_00893d1c(data_00c40738, (*(u8 *)((u8 *)(arg1) + 0))) == 0) && (insertNode_00894cd4(data_00c40738, arg1) != 0)) {
        setFlagBit_00998e54(arg0, 0x10);
        setColorFromTable(&sp0, data_00c40738, func_00895754(data_00c40738, arg1));
        func_00894078(data_00c40738, arg1, BSWAP32(sp0) | 0xFF);
    }
}
