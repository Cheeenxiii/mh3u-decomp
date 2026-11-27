#include "types.h"

s32 func_0010d8b4();
extern void **data_00ca8780;

s32 *func_0093a704(s32 *arg0) {
    if ((*arg0 != 0) && (func_0010d8b4() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *arg0);
    }
    return arg0;
}
