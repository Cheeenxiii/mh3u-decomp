#include "types.h"
#include "ptr.h"

void playEffect_0086fc08(u8 *arg0);
void func_0086fd38(u8 *arg0, s8 arg1) {
    if (LD(s8, arg0, 4) != arg1) {
        LD(s8, arg0, 4) = arg1;
        playEffect_0086fc08(arg0);
    }
}
