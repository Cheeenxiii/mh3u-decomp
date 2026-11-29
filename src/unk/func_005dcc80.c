#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x34]; u32 f34; u8 p1[0x10]; u32 f48; } G;
extern P(G) data_00c1bcb0;
extern s32 isAllReady(void *self);
extern s32 isButtonPressed(void *self, u32 m);
s32 func_005dcc80(void *self, u32 m)
{
    if (isAllReady(self) || isButtonPressed(self, m)) return 0;
    if ((data_00c1bcb0->f48 | data_00c1bcb0->f34) & m) return 1;
    return 0;
}
