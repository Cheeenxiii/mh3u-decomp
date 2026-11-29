#include "types.h"

extern u8 *data_00ca87d8;

void func_00973478(void **arg0, s32 arg1) {
    if ((arg1 != 0) && ((*(u8 *)((u8 *)(data_00ca87d8) + 0x54)) == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x38))(arg0, arg1);
    }
}
