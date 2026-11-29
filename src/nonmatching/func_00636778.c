/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void setFlagBit_00998e54(u8 *self, s32 arg1);
extern P(u8) data_00c43360;

void func_00636778(s32 arg0) {
    u16 temp_r1;

    temp_r1 = LD(u16, LDP(void, LDP(void, arg0 + 0xAC00, 0x398), 0x3C), 0x1E);
    if (((temp_r1 - 0x400) - 0x244) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x302);
        return;
    }
    if (((temp_r1 - 0x600) - 0x4F) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x303);
        return;
    }
    if (((temp_r1 - 0x600) - 0x4E) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x304);
        return;
    }
    if (((temp_r1 - 0x600) - 0x45) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x305);
        return;
    }
    if (((temp_r1 - 0x600) - 0x46) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x306);
        return;
    }
    if (((temp_r1 - 0x600) - 0x47) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x307);
        return;
    }
    if (((temp_r1 - 0x400) - 0x248) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x308);
        return;
    }
    if (((temp_r1 - 0x600) - 0x49) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x309);
        return;
    }
    if (((temp_r1 - 0xA00) - 0x29) == 0) {
        setFlagBit_00998e54(data_00c43360, 0x30A);
        return;
    }
    if (temp_r1 != 0x650) {
        if (((temp_r1 - 0x600) - 0xAA) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x30C);
            return;
        }
        if (((temp_r1 - 0x600) - 0xAF) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x30D);
            return;
        }
        if (((temp_r1 - 0x600) - 0xA7) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x30E);
            return;
        }
        if (((temp_r1 - 0xA00) - 0x8D) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x30F);
            return;
        }
        if (((temp_r1 - 0xA00) - 0xF1) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x310);
            return;
        }
        if (((temp_r1 - 0x700) - 0xF) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x311);
            return;
        }
        if (((temp_r1 - 0x700) - 0xB) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x312);
            return;
        }
        if (((temp_r1 - 0x700) - 0xE) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x313);
            return;
        }
        if (((temp_r1 - 0x400) - 0x30C) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x314);
            return;
        }
        if (((temp_r1 - 0x700) - 0x12) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x315);
            return;
        }
        if (((temp_r1 - 0xB00) - 0x55) == 0) {
            setFlagBit_00998e54(data_00c43360, 0x316);
            return;
        }
        if (temp_r1 != 0x770) {
            if (((temp_r1 - 0x700) - 0x6D) == 0) {
                setFlagBit_00998e54(data_00c43360, 0x318);
                return;
            }
            if (((temp_r1 - 0x700) - 0x72) == 0) {
                setFlagBit_00998e54(data_00c43360, 0x319);
                return;
            }
            if (((temp_r1 - 0x700) - 0x73) == 0) {
                setFlagBit_00998e54(data_00c43360, 0x31A);
                return;
            }
            if (((temp_r1 - 0xB00) - 0x56) == 0) {
                setFlagBit_00998e54(data_00c43360, 0x31B);
                return;
            }
            if (((temp_r1 - 0xB00) - 0x57) == 0) {
                setFlagBit_00998e54(data_00c43360, 0x31C);
                return;
            }
            return;
        }
        setFlagBit_00998e54(data_00c43360, 0x317);
        return;
    }
    setFlagBit_00998e54(data_00c43360, 0x30B);
}
