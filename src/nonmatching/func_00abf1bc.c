/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8ba4;

void func_00abf1bc(u8 *arg0) {
    s32 (*f)(u8 *);
    u8 *p;

    f = *(s32 (**)(u8 *))((u8 *)(&data_00ca8ba4) + 4);
    if (f != NULL && arg0 != NULL) {
        p = arg0;
        if (*(s32 *)(p + 0x10) != 0) {
            f(p);
        }
        f = *(s32 (**)(u8 *))((u8 *)(&data_00ca8ba4) + 4);
        f(p);
    }
}
