#include "types.h"

void uEm025_setAttack(s32 arg0, f32 farg0) {
    

    
    (*(f32 *)((u8 *)((*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0x1800)))) + 0x248))) + 0x894)) = farg0;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0x1800)))) + 0x248))) + 0x923)) = 1;
}
