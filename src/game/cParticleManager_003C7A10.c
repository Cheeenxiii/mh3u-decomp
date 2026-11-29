#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) sCollision_cSbcMoveResetReserveInfoAll_vftable;



s32 func_003c7a10(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 32) = arg1;
    return 1;
}
