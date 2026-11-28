/* Not matching yet: equivalent code, a few instructions differ. */
/* name: closeServiceSession */
#include "types.h"

extern u8 data_00209ff8[];

void closeServiceSession(void)
{
    u32 *p = (u32 *)data_00209ff8;

    if (p[1] != 0) {
        if (data_00209ff8[0] != 0) {
            func_4ed88c();
            data_00209ff8[0] = 0;
        }
        func_4ed90c();
        p[1] = p[1] - 1;
        if (p[1] == 0) {
            if (func_4dfa04() == 0) {
                func_4e0194();
            }
        }
    }
}
