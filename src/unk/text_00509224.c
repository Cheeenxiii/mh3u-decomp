#include "types.h"

extern s32 data_00ca8cf8;

u8 func_00509224(void) {
    if (((*(u8 *)((u8 *)(&data_00ca8cf8) + 2)) == 0) && ((*(u8 *)((u8 *)(&data_00ca8cf8) + 1)) == 0)) {
        return (*(u8 *)((u8 *)(&data_00ca8cf8) + 1));
    }
    return 1U;
}
