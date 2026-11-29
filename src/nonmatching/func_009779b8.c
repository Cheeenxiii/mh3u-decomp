/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcInteraction */
#include "types.h"
#include "game/uQnpc000.h"

s32 func_0062779c(s32);
s32 func_00628e08(s32);
s32 func_006351b0(s32, s32, s32, s32);
u8 *func_008959c0(s32, s32);
s32 func_008d5810(u8 *, s32, s32);
s32 func_0091ad20(u8 *, s32, s32, s32);
s32 getText_002d1dbc(s32 *, s32, s32, s32);
s32 isFlag(s32, s32);
s32 setFlagBit_00998e54(s32, s32);
s32 uPlayerTest_getJointIndex(u8 *, s32);
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern s32 data_00c409d0;
extern s32 data_00c43360;

s32 func_009779b8(uQnpc000 *this) {
    u8 *other;
    s32 sp10;
    s32 other_mD5c;
    s32 this_mD5c;

    this_mD5c = this->base.base.mBillboard;
    other = func_008959c0(data_00c40738, *(s8 *)(data_00c3b978 + 0x2B));
    if (other != NULL) {
        other_mD5c = *(s32 *)(other + 0xD5C);
        if (other_mD5c != 0) {
            if (isFlag(data_00c43360, 0x13)) {
                *(u8 *)(other_mD5c + 0xEC1) = 3;
            }
            if (*(u8 *)(other_mD5c + 0xEC0) != 0) {
                u8 state = *(u8 *)(other_mD5c + 0xEC1);
                *(u8 *)(other_mD5c + 0xEC0) = 5;
                if (state == 1) {
                    u8 subState = *(u8 *)(this_mD5c + 0x5D);
                    if (subState == 0) {
                        *(u8 *)(this_mD5c + 0x5D) = 1;
                        func_006351b0(data_00c409d0, 0, 0, 1);
                        getText_002d1dbc(&sp10, 1, 6, *(s32 *)(this_mD5c + 0x10));
                        return 1;
                    }
                    if (subState != 1) {
                        return 1;
                    }
                    if (func_0062779c(data_00c409d0) != 0) {
                        return 1;
                    }
                    *(u8 *)(other_mD5c + 0xEC0) = 0;
                } else if (state == 2) {
                    u8 subState = *(u8 *)(this_mD5c + 0x5D);
                    if (subState == 0) {
                        s32 jointIdx = uPlayerTest_getJointIndex(other, 0x2E);
                        if (jointIdx < 1) {
                            *(u8 *)(this_mD5c + 0x5D) = 2;
                            func_006351b0(data_00c409d0, 0, 0x10, 1);
                            getText_002d1dbc(&sp10, 1, 6, *(s32 *)(this_mD5c + 0x10));
                            return 1;
                        }
                        *(u8 *)(this_mD5c + 0x5D) = 1;
                        func_006351b0(data_00c409d0, 0, 0xB, 1);
                        getText_002d1dbc(&sp10, 1, 6, *(s32 *)(this_mD5c + 0x10));
                        return 1;
                    }
                    if (subState == 1) {
                        if (func_0062779c(data_00c409d0) == 0) {
                            *(u8 *)(other_mD5c + 0xEC0) = 0;
                            *(u8 *)(this_mD5c + 0x5D) = 0;
                            func_008d5810(other, 0x2E, -1);
                            setFlagBit_00998e54(data_00c43360, 0x13);
                            func_0091ad20(other, 1, 0x28, 0);
                            return 0;
                        }
                        return 1;
                    }
                    if (subState != 2) {
                        return 1;
                    }
                    if (func_0062779c(data_00c409d0) != 0) {
                        return 1;
                    }
                    *(u8 *)(other_mD5c + 0xEC0) = 0;
                    *(u8 *)(other_mD5c + 0xEC1) = *(u8 *)(other_mD5c + 0xEC1) - 1;
                } else if (state == 3) {
                    u8 subState = *(u8 *)(this_mD5c + 0x5D);
                    if (subState == 0) {
                        *(u8 *)(this_mD5c + 0x5D) = 1;
                        func_006351b0(data_00c409d0, 0, 0x15, 1);
                        getText_002d1dbc(&sp10, 1, 6, *(s32 *)(this_mD5c + 0x10));
                        return 1;
                    }
                    if (subState != 1) {
                        return 1;
                    }
                    if (func_0062779c(data_00c409d0) != 0) {
                        return 1;
                    }
                    *(u8 *)(other_mD5c + 0xEC0) = 0;
                    *(u8 *)(other_mD5c + 0xEC1) = *(u8 *)(other_mD5c + 0xEC1) - 1;
                } else {
                    *(u8 *)(other_mD5c + 0xEC0) = 0;
                    return 0;
                }
                *(u8 *)(this_mD5c + 0x5D) = 0;
                return 0;
            } else {
                *(u8 *)(other_mD5c + 0xEC1) = *(u8 *)(other_mD5c + 0xEC1) - 1;
                func_00628e08(data_00c409d0);
                return 0;
            }
        }
    }
    return 0;
}
