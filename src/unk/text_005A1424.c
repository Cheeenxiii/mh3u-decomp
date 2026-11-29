#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; s32 f4; } Obj;
extern P(void) MtPropertyList_vftable;

s32 func_005a1424(u8 *arg0) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = LDP(void, arg0, 12);
    var_r0 = 0;
    if (var_r1 != NULL) {
        do {
            var_r1 = LDP(void, var_r1, 0xc);
            var_r0 += 1;
        } while (var_r1 != NULL);
    }
    return var_r0;
}

void func_005a1448(void) {

}

void func_005a144c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 8) = (s32) ((LD(s32, arg0, 8) & ~2) | (arg1 * 2));
}
