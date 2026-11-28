/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8bb4;

s32 func_00abfd58(s32 *arg0) {
    s32 *r4;
    s32 (*fn)(s32 *);
    s32 (*fn0)();

    fn = *(s32 (**)(s32 *))((u8 *)(&data_00ca8bb4) + 4);
    if (fn == NULL) {
        return 0x12;
    }
    if (arg0 == NULL) {
        return 1;
    }
    r4 = arg0;
    fn0 = *(s32 (**)())((u8 *)(*(s32 **)((u8 *)(arg0) + 4)) + 0xC);
    fn0();
    fn = *(s32 (**)(s32 *))((u8 *)(&data_00ca8bb4) + 4);
    fn(*(s32 **)((u8 *)(r4) + 4));
    fn = *(s32 (**)(s32 *))((u8 *)(&data_00ca8bb4) + 4);
    fn(*(s32 **)((u8 *)(r4) + 0));
    fn = *(s32 (**)(s32 *))((u8 *)(&data_00ca8bb4) + 4);
    fn(r4);
    return 0;
}
