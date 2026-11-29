#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *sCollision_cSbcMoveResetReserveInfoAll_vftable;



s32 func_003c7a10(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 32)) = arg1;
    return 1;
}
