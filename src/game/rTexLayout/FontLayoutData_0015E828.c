#include "types.h"

s32 MtString_dtor(u8 *);
extern s32 data_00b6b968;

s32 **rTexLayout_FontLayoutData_dtor_0015e828(s32 **arg0) {
    *arg0 = &data_00b6b968;
    MtString_dtor((u8 *)arg0 + 0x2C);
    MtString_dtor((u8 *)arg0 + 4);
    return arg0;
}
