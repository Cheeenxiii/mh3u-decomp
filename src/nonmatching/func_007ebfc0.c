/* Not matching yet: equivalent code, a few instructions differ. */
/* name: init */
#include "types.h"

typedef struct {
    u8 pad[5];
    u8 state;
} uEm066;

void func_007ebfc0(uEm066 *self, s32 arg)
{
    if (arg == 1) {
        func_0083db24();
        func_0083d18c(self);
        uEm066_resetScale(self);
    }
    if (self->state == 0) {
        self->state = 1;
        func_0082fe88(self, 0);
        func_00828828(self, 0x15, 0xa, 0);
        updateGauge_008437f4(self, 0);
        func_0083cbfc(self, 0.0f);
    } else if (self->state == 1) {
        if (uEm034_calcHomingPos(self, 0, 0x80) != 0) {
            func_0082d1cc(self);
        }
    }
}
