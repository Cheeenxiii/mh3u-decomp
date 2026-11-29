#include "types.h"
#include "ptr.h"

void uEm025_setAttack(s32 arg0, f32 farg0) {
    

    
    LD(f32, LDP(void, (u8 *)((u8 *) (arg0 + 0x1800)), 0x248), 0x894) = farg0;
    LD(s8, LDP(void, (u8 *)((u8 *) (arg0 + 0x1800)), 0x248), 0x923) = 1;
}
