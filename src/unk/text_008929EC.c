/* name: isFlagClear */
#include "types.h"

extern s32 data_00c42554;

typedef struct {
    u8 pad0[0x10];
    u8 flag;
} func_008929ec_struct;

s32 func_008929ec(void) {
    func_008929ec_struct *ptr;

    ptr = (func_008929ec_struct *)((u8 *)(data_00c42554 + 0x2800 + 0x3D8));
    if (ptr->flag == 0) {
        return 1;
    }
    return 0;
}
