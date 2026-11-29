#include "types.h"
#include "ptr.h"

extern s32 cResource_vftable;

void cResource_dtor_0097e108(u8 *arg0) {
    LDP(s32, arg0, 0) = &cResource_vftable;
    LD(s16, arg0, 4) = 0;
    LD(s16, arg0, 6) = 0;
}
