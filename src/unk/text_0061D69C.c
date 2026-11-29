#include "types.h"
#include "ptr.h"
typedef struct G { u8 pad[0x34]; s32 f34; } G;
extern P(G) data_00c1bcb0;
extern s32 isAllReady(void *self);
extern s32 isButtonPressed(void *self, s32 b);
s32 func_0061d69c(void *self_in_in)
{ void * self_in = self_in_in; void * self = self_in;
    s32 v; 
     if (isAllReady(self)) return 0;
    v = data_00c1bcb0->f34;
    if (((s32)(isButtonPressed(self, v)))) return 0;
    return v;
}
