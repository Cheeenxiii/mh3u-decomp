#include "types.h"

typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtPropertyList_vftable;



s32 func_00477740(u8 *arg0) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = (*(void **)((u8 *)(arg0) + 8));
    var_r0 = 0;
    if (var_r1 != NULL) {
        do {
            var_r1 = (*(void **)((u8 *)(var_r1) + 0x14));
            var_r0 += 1;
        } while (var_r1 != NULL);
    }
    return var_r0;
}
