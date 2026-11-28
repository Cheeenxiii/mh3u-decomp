/* name: update */
#include "types.h"
#include "game/uSynchroModel.h"

s32 func_003c9998(void **, void **);
s32 func_00a1c1a8(void **arg0);
void uBaseModel_vf9(void **arg0);
void uBaseModel_vf10(void **arg0);

void uSynchroModel_vf10(void **arg0) {
    if (func_00a1c1a8((void **)((u8 *)arg0 + 0x1E8)) != 0) {
        func_003c9998((void **)((u8 *)arg0 + 0x1E8), arg0);
        uBaseModel_vf9(arg0);
        uBaseModel_vf10(arg0);
        return;
    }
    (*(void (**)(void **))((u8 *)(*arg0) + 0x40))(arg0);
}
