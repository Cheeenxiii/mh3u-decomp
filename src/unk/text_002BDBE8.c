#include "types.h"
#include "ptr.h"
typedef struct T T;
typedef void FnKill(T *);
struct TVT { P(void) f[16]; FPTR(FnKill) kill; };
struct T { P(struct TVT) vt; };
typedef struct { u8 pad[0x17114]; P(T) slot[3]; } S;
extern s32 func_00a2e6d8(T *);
void releaseTextures(S *self)
{
    s32 i;
    for (i = 0; i < 3; i++) {
        if (self->slot[i]) {
            if (func_00a2e6d8(self->slot[i])) {
                if (self->slot[i] == 0 || !func_00a2e6d8(self->slot[i])) continue;
                CALL_FPTR(self->slot[i]->vt->kill)(self->slot[i]);
            }
            self->slot[i] = 0;
        }
    }
}
