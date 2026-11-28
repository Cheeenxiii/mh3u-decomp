#include "types.h"

/* name: checkUnlockConditions */

s32 isValidItemId(s32, s32);
extern s32 data_00c406c0;

s32 checkUnlockConditions(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 1;
    if (arg1 == 0) {
        return 1;
    }
    if ((arg1 & 8) && (isValidItemId(data_00c406c0, 0) != 0) && (isValidItemId(data_00c406c0, 6) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x10) && (isValidItemId(data_00c406c0, 6) != 0) && (isValidItemId(data_00c406c0, 9) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x20) && (isValidItemId(data_00c406c0, 9) != 0) && (isValidItemId(data_00c406c0, 0xC) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x40) && (isValidItemId(data_00c406c0, 0xC) != 0) && (isValidItemId(data_00c406c0, 0x10) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x80) && (isValidItemId(data_00c406c0, 0x10) != 0) && (isValidItemId(data_00c406c0, 0x14) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x100) && (isValidItemId(data_00c406c0, 0x14) != 0) && (isValidItemId(data_00c406c0, 0x19) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x200) && (isValidItemId(data_00c406c0, 0x19) != 0) && (isValidItemId(data_00c406c0, 0x1B) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x400) && (isValidItemId(data_00c406c0, 0x1B) != 0) && (isValidItemId(data_00c406c0, 0x1C) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x800) && (isValidItemId(data_00c406c0, 0x1C) != 0) && (isValidItemId(data_00c406c0, 0x22) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x1000) && (isValidItemId(data_00c406c0, 0x22) != 0) && (isValidItemId(data_00c406c0, 0x28) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x2000) && (isValidItemId(data_00c406c0, 0x28) != 0) && (isValidItemId(data_00c406c0, 0x2C) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x4000) && (isValidItemId(data_00c406c0, 0x2C) != 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x8000) && (isValidItemId(data_00c406c0, 0x15) != 0) && (isValidItemId(data_00c406c0, 0x18) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x10000) && (isValidItemId(data_00c406c0, 0x36) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x20000) && (isValidItemId(data_00c406c0, 0x36) != 0) && (isValidItemId(data_00c406c0, 0x3C) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x40000) && (isValidItemId(data_00c406c0, 0x3C) != 0) && (isValidItemId(data_00c406c0, 0x40) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x80000) && (isValidItemId(data_00c406c0, 0x40) != 0) && (isValidItemId(data_00c406c0, 0x41) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x100000) && (isValidItemId(data_00c406c0, 0x41) != 0) && (isValidItemId(data_00c406c0, 0x42) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x200000) && (isValidItemId(data_00c406c0, 0x42) != 0) && (isValidItemId(data_00c406c0, 0x46) == 0)) {
        var_r5 = 0;
    }
    if ((arg1 & 0x400000) && (isValidItemId(data_00c406c0, 0x46) != 0)) {
        var_r5 = 0;
    }
    return var_r5;
}
