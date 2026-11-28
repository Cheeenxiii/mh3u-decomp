// armcc build 791, flag set 5, unit nonmatching/rTexture_dtor_00953c70.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cResource_dtor_0097e108(u8 *);
s32 func_0057a154();
extern s32 data_00b68b38;

void rTexture_dtor_00953c70(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b68b38;
    if ((*(s32 *)((u8 *)(arg0) + 0xCC)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0xCC)) = 0;
    }
    cResource_dtor_0097e108(arg0);
}
