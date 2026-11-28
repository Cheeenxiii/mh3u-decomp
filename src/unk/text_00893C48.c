/* name: isFlagClear */
#include "types.h"

typedef struct {
    u8 unk_00[0x18];
    u8 unk_18;
    u8 unk_19[0x3BF];
} func_00893c48_Struct;

extern s32 data_00c42554;

s32 func_00893c48(void) {
    func_00893c48_Struct *ptr;
    ptr = (func_00893c48_Struct *)(data_00c42554 + 0x2800);
    ptr++;
    if (ptr->unk_18 == 0) {
        return 1;
    }
    return 0;
}
