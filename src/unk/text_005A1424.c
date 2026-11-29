#include "types.h"

typedef struct Obj { void *vt; s32 f4; } Obj;
extern void *MtPropertyList_vftable;



s32 func_005a1424(u8 *arg0) {
    s32 var_r0;
    u8 *var_r1;

    var_r1 = (*(void **)((u8 *)(arg0) + 12));
    var_r0 = 0;
    if (var_r1 != NULL) {
        do {
            var_r1 = (*(void **)((u8 *)(var_r1) + 0xc));
            var_r0 += 1;
        } while (var_r1 != NULL);
    }
    return var_r0;
}
