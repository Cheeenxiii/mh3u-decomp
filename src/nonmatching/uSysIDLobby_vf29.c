/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[8];
    u32 unk8;
    u32 unkC;
} SysIDLobby;

extern u32 func_282cfc(SysIDLobby *);
extern f64 data_282e80;

void uSysIDLobby_vf29(SysIDLobby *self)
{
    u32 tmp;
    f64 d;
    u32 off;

    if (self->unkC + 7 > self->unk8) {
        if (func_282cfc(self) == 0) {
            d = data_282e80;
        } else {
            tmp = self->unkC;
            off = self->unk8 + tmp;
            d = *(f64 *)off;
            self->unkC = tmp + 8;
        }
    } else {
        d = data_282e80;
    }
}
