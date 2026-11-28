/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0053cfe8(void);
extern void sendSyncRequest_005056e0(s32);
extern void waitEvent_00505618(void *);
extern void reportError(void);

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1c;
    s32 unk20;
} S;

void func_006239bc(S *s)
{
    if (s->unk18 == 0) {
        func_0053cfe8();
        s->unk1c = 0;
        sendSyncRequest_005056e0(1);
        waitEvent_00505618(&s->unk20);
        if (s->unk20 & 1) {
            reportError();
        }
        s->unk18 = 1;
    }
}
