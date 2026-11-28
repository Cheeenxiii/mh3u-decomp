/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFlag(s32, s32);
s32 setFlagBit_00998e54(s32, s32);

void calcRankFromValue(s32 arg0, u32 arg1) {
    if ((isFlag(arg0, 0x33) == 0) && (arg1 >= 8U)) {
        setFlagBit_00998e54(arg0, 0x33);
    }
    if ((isFlag(arg0, 0x3C) == 0) && (arg1 >= 9U)) {
        setFlagBit_00998e54(arg0, 0x3C);
    }
    if ((isFlag(arg0, 0x12) == 0) && (arg1 >= 0xFU)) {
        setFlagBit_00998e54(arg0, 0x12);
    }
    if ((isFlag(arg0, 0x34) == 0) && (arg1 >= 0x11U)) {
        setFlagBit_00998e54(arg0, 0x34);
    }
    if ((isFlag(arg0, 0x3D) == 0) && (arg1 >= 0x12U)) {
        setFlagBit_00998e54(arg0, 0x3D);
    }
    if ((isFlag(arg0, 0x33E) == 0) && (arg1 >= 0x14U)) {
        setFlagBit_00998e54(arg0, 0x33E);
    }
    if ((isFlag(arg0, 0x33F) == 0) && (arg1 >= 0x19U)) {
        setFlagBit_00998e54(arg0, 0x33F);
    }
    if ((isFlag(arg0, 0x35) == 0) && (arg1 >= 0x1EU)) {
        setFlagBit_00998e54(arg0, 0x35);
    }
    if ((isFlag(arg0, 0x3E) == 0) && (arg1 >= 0x1FU)) {
        setFlagBit_00998e54(arg0, 0x3E);
    }
    if ((isFlag(arg0, 0x76) == 0) && (arg1 >= 0x23U)) {
        setFlagBit_00998e54(arg0, 0x76);
    }
    if ((isFlag(arg0, 0x36) == 0) && (arg1 >= 0x27U)) {
        setFlagBit_00998e54(arg0, 0x36);
    }
    if ((isFlag(arg0, 0x3F) == 0) && (arg1 >= 0x28U)) {
        setFlagBit_00998e54(arg0, 0x3F);
    }
    if ((isFlag(arg0, 0x340) == 0) && (arg1 >= 0x2DU)) {
        setFlagBit_00998e54(arg0, 0x340);
    }
    if ((isFlag(arg0, 0x37) == 0) && (arg1 >= 0x32U)) {
        setFlagBit_00998e54(arg0, 0x37);
    }
    if ((isFlag(arg0, 0x40) == 0) && (arg1 >= 0x33U)) {
        setFlagBit_00998e54(arg0, 0x40);
    }
    if ((isFlag(arg0, 0x341) == 0) && (arg1 >= 0x37U)) {
        setFlagBit_00998e54(arg0, 0x341);
    }
    if ((isFlag(arg0, 0x342) == 0) && (arg1 >= 0x3CU)) {
        setFlagBit_00998e54(arg0, 0x342);
    }
    if ((isFlag(arg0, 0x77) == 0) && (arg1 >= 0x41U)) {
        setFlagBit_00998e54(arg0, 0x77);
    }
    if ((isFlag(arg0, 0x343) == 0) && (arg1 >= 0x46U)) {
        setFlagBit_00998e54(arg0, 0x343);
    }
    if ((isFlag(arg0, 0x344) == 0) && (arg1 >= 0x4BU)) {
        setFlagBit_00998e54(arg0, 0x344);
    }
    if ((isFlag(arg0, 0x345) == 0) && (arg1 >= 0x50U)) {
        setFlagBit_00998e54(arg0, 0x345);
    }
    if ((isFlag(arg0, 0x346) == 0) && (arg1 >= 0x55U)) {
        setFlagBit_00998e54(arg0, 0x346);
    }
    if ((isFlag(arg0, 0x347) == 0) && (arg1 >= 0x5AU)) {
        setFlagBit_00998e54(arg0, 0x347);
    }
    if ((isFlag(arg0, 0x348) == 0) && (arg1 >= 0x5FU)) {
        setFlagBit_00998e54(arg0, 0x348);
    }
    if (isFlag(arg0, 0x349) != 0) {
        return;
    }
    if (arg1 < 0x64U) {
        return;
    }
    setFlagBit_00998e54(arg0, 0x349);
}
