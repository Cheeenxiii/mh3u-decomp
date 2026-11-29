#include "types.h"
#include "ptr.h"

extern f32 func_001feb50(void);
extern f32 func_0022a61c_arg;

u32 func_0022a61c(void *a0, void *a1)
{
    f32 s0;
    f32 s1;

    s0 = func_001feb50();
    s1 = LD(f32, a1, 0xc);
    s1 = s1 * s1;
    if (s0 <= s1)
    {
        return 1;
    }
    return 0;
}
