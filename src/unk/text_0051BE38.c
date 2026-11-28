#include "types.h"

s32 decRefCount();
extern void **data_00ca8780;

s32 *func_0051be38(s32 *arg0) {
    if ((*arg0 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *arg0);
    }
    return arg0;
}
