/* name: isFlagClear */
#include "types.h"

extern s32 data_00c42554;

typedef struct {
    u8 pad0[0x8];
    u8 flag;
} func_00892e5c_struct;

s32 func_00892e5c(void) {
    func_00892e5c_struct *ptr;

    ptr = (func_00892e5c_struct *)((u8 *)(data_00c42554 + 0x2800 + 0x3D8));
    if (ptr->flag == 0) {
        return 1;
    }
    return 0;
}
