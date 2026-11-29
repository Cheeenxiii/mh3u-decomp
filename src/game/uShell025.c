#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xa]; u8 fa; u8 pad2[0x29]; f32 f34; } D;
typedef struct { u8 pad[0x30]; P(D) d; } S;
extern P(void) data_00c42554;
extern s32 func_00a345ec(void *);
extern s32 isFlagSet_00642a80(void *);
s32 func_0086ec28(S *self)
{
    D *d = self->d; f32 v = d->f34;
    f32 z = 0.0f;
    if (v < z) {
        if (d->fa & 4) {
            if (func_00a345ec(data_00c42554)) return 1;
        } else if (d->fa & 2) {
            if (isFlagSet_00642a80(data_00c42554)) return 1;
        }
    }
    return 0;
}
