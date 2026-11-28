/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d8b4();
extern void **data_00ca8780;

void func_0093a588(s32 *arg0) {
    s32 v;

    v = *arg0;
    if (v == 0) {
        return;
    }
    if (func_0010d8b4() != 0) {
        return;
    }
    (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, v);
}
