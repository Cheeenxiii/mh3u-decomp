/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[8];
    u32 field8;
    u16 fieldC;
    u32 field10;
} nNetwork_nSharedMemory_MsgRequestFailed_vf6_t;

void nNetwork_nSharedMemory_MsgRequestFailed_vf6(nNetwork_nSharedMemory_MsgRequestFailed_vf6_t *self)
{
    u8 buf[0x28];

    func_9474d4(buf);
    func_9473d0(buf, self->field8);
    func_947354(buf, self->fieldC);
    func_9473d0(buf, self->field10);
    func_947514(buf);
}
