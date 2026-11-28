/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d8b4();
s32 func_0097ce4c(u8 *);
extern s32 data_00b4ce30;
extern void **data_00ca8780;

void cAIService_dtor_0013fa50(u8 *arg0) {
    s32 *p;
    s32 v;
    *(s32 **)arg0 = &data_00b4ce30;
    p = (s32 *)(arg0 + 4);
    v = *p;
    *(s32 *)(arg0 + 0x18) = -1;
    if ((v != 0) && (func_0010d8b4() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p);
    }
    func_0097ce4c(arg0);
}
