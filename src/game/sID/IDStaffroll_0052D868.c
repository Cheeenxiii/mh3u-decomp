#include "types.h"
#include "ptr.h"
typedef struct Self { P(void) vt; s32 f4; u64 f8; u8 pad[0xe0 - 0x10]; P(void) e0; } Self;
extern void sID_IDStaffroll_start(Self *self);
extern void *func_0041acf4(s32 size, s32 align);
extern void *init_0041a928(void *m);
extern void *sID_IDStaffroll_startStaffroll_0052fa38(Self *self, void *p, s32 a, u64 g, s32 b, s32 c, s32 d, s32 e, s32 f, s32 h);
extern s32 func_00528dc8(Self *self, s32 a);
s32 sID_IDStaffroll_createStaffroll(Self *self)
{
    sID_IDStaffroll_start(self);
    if (self->e0 == 0) {
        void *p = func_0041acf4(0x248, 0x10);
        if (p) p = init_0041a928(p);
        self->e0 = sID_IDStaffroll_startStaffroll_0052fa38(self, p, 0, self->f8, 2, self->f4, 0x39, 0, 0, 0x12);
    }
    return func_00528dc8(self, 0);
}
