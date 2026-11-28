#include "types.h"
typedef struct T T;
struct TVT { void *f[16]; void (*kill)(T *); };
struct T { struct TVT *vt; };
typedef struct { u8 pad[0x170dc]; T *slot[2]; } S;
extern s32 func_00a2e6d8(T *);
void releaseSlots_002b9c84(S *self)
{
    s32 i;
    for (i = 0; i < 2; i++) {
        if (self->slot[i]) {
            if (func_00a2e6d8(self->slot[i])) {
                if (self->slot[i] == 0 || !func_00a2e6d8(self->slot[i])) continue;
                self->slot[i]->vt->kill(self->slot[i]);
            }
            self->slot[i] = 0;
        }
    }
}
