#include "types.h"

extern void **data_00ca8980;

void func_0097e030(s32 arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8980) + 0x3C))(data_00ca8980, arg0);
}
