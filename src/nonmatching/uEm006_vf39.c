/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateRevTimer */
#include "types.h"

typedef struct {
    u8 pad0[0x14];
    f32 rev_timer;
    f32 unk18;
    f32 unk1c;
} EmSub;

extern void func_82f718(void);
extern f32 func_83db3c(void *);

void uEm006_vf39(void *self, EmSub *sub)
{
    func_82f718();
    if (sub->unk18 == 3.0f && sub->unk1c == 0x13 && sub->unk18 == 0x33) {
        sub->rev_timer *= func_83db3c(self);
        sub->unk18 *= func_83db3c(self);
        sub->unk1c *= func_83db3c(self);
    }
}
