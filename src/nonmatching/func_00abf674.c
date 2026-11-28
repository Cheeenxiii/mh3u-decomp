/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001339f4();
extern s32 data_00ca8bac;

void func_00abf674(u8 *arg0) {
    u8 *p;
    if ((*(s32 (**)(u8 *))((u8 *)(&data_00ca8bac) + 4) != NULL) && (arg0 != NULL)) {
        p = arg0;
        func_001339f4();
        (*(s32 (**)(u8 *))((u8 *)(&data_00ca8bac) + 4))((*(void **)((u8 *)(p) + 0x2C)));
        (*(s32 (**)(u8 *))((u8 *)(&data_00ca8bac) + 4))((*(void **)((u8 *)(p) + 0x28)));
        (*(s32 (**)(u8 *))((u8 *)(&data_00ca8bac) + 4))(p);
    }
}
