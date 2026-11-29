/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002e7490(u8 *);

extern void func_002e7490(u8 *arg0);
void func_002e746c(u8 *arg0, s32 arg1) {
    s8 *temp_r1;

    temp_r1 = LDP(s8, arg0, 0x578);
    if (arg1 != 1) {
        *temp_r1 = 0xFF;
        func_002e7490(arg0);
        return;
    }
    *temp_r1 = 1;
    func_002e7490(arg0);
}
