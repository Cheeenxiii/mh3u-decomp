/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 isFlagSet_0085ab14(u8 *arg0);
extern P(u8) data_00c3b978;

void uPlayer_vf11(u8 *self) {
    if (!((isFlagSet_0085ab14(self) == 0) && (LD(s32, data_00c3b978, 0x37C) == -1))) return;
}
