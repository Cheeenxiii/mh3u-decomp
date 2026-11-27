#include "types.h"

s32 func_002f4a94(s32, void **);
extern s32 rCnsTinyChain_DTI;

void uCnsTinyChain_vf26(s32 arg0, void **arg1) {
    u8 *temp_r0;
    u8 *var_r0;

    if (arg1 == NULL) {
        goto fail;
    }
    temp_r0 = (*(u8 *(**)(void **))((u8 *)(*arg1) + 0x14))(arg1);
    if ((*(s32 *)((u8 *)(temp_r0) + 4)) == (*(s32 *)((u8 *)(&rCnsTinyChain_DTI) + 4))) {
        goto ok;
    }
    var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
    if (var_r0 == NULL) {
        goto fail;
    }
    do {
        if ((*(s32 *)((u8 *)(var_r0) + 4)) == (*(s32 *)((u8 *)(&rCnsTinyChain_DTI) + 4))) {
            goto ok;
        }
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
    } while (var_r0 != NULL);
fail:
    func_002f4a94(arg0, NULL);
    return;
ok:
    func_002f4a94(arg0, arg1);
}
