#include "types.h"
#include "game/uEm033.h"

/* name: releaseResources */

typedef struct {
    u8 pad[0x1EB0];
    s32 t0;
    s32 t1;
    s32 t2;
} E;

extern void func_0097e030(s32 arg0);

void uEm033_vf46(uEm033 *this)
{
    E *self = (E *)this;

    if (self->t0 != 0) {
        func_0097e030(self->t0);
        self->t0 = 0;
    }

    if (self->t1 != 0) {
        func_0097e030(self->t1);
        self->t1 = 0;
    }

    if (self->t2 != 0) {
        func_0097e030(self->t2);
        self->t2 = 0;
    }
}
