/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rLtSoundSource.h"

void rLtSoundSource_vf18(rLtSoundSource *this, u32 *arg1) {
    u32 *var_r5;
    u32 temp_r1;
    u32 var_r0;

    var_r5 = arg1;
    var_r0 = (*(u32 (**)())((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x5C))();
    temp_r1 = (*(u32 *)((u8 *)(this) + 0x78));
    if (var_r5 == NULL) {
        var_r5 = (u32 *)((u8 *)(this) + 0x9C);
    }
    if (temp_r1 <= var_r0) {
        var_r0 = temp_r1 - 1;
    }
    *var_r5 = var_r0;
}
