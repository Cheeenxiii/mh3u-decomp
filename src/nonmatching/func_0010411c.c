/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00104158;
extern u32 data_0010415c;
extern u32 data_00104160;

void func_0010411c(void)
{
    if (data_00104158 == 0) {
        return;
    }
    data_00104158 = 0;
    func_00109c44();
    if (data_0010415c == (u32)(data_00104160 << 22) || data_00104160 == (u32)(data_00104160 << 22)) {
        return;
    }
    reportError();
}
