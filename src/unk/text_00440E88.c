#include "types.h"
#include "ptr.h"

s32 removeNode_0043fae0(s32 arg0, u8 *arg1);
void func_00440e88(u8 *arg0) {
    u8 *var_r1;

    var_r1 = LDP(u8, arg0, 0x90);
    if (var_r1 == NULL) {
        return;
    }
    do {
        var_r1 = (u8 *) removeNode_0043fae0((s32) arg0, var_r1);
    } while (var_r1 != NULL);
}
