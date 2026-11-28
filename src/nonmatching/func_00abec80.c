/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8b94;

void func_00abec80(u8 *arg0) {
    s32 (*fn)(u8 *);
    u8 *p;
    fn = *(s32 (**)(u8 *))((u8 *)(&data_00ca8b94) + 4);
    if (fn != 0 && arg0 != 0) {
        p = arg0;
        if (*(s32 *)(p + 4) != 0) {
            fn(p);
        }
        fn(*(u8 **)p);
        fn(p);
    }
}
