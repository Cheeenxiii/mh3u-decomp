/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
/* EXACT with armcc build 791 only (flag set 0) */
typedef struct G { u8 pad[0x2c]; u32 f34; } G;
extern P(G) data_00c1bcb0;
extern s32 isAllReady(void *self);
extern s32 isButtonPressed(void *self, u32 m);
s32 func_005cfdb4(void *self, u32 m)
{
    if (isAllReady(self) || isButtonPressed(self, m)) return 0;
    if (data_00c1bcb0->f34 & m) return 1;
    return 0;
}
