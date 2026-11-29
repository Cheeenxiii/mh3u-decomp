/* name: setPosition */
#include "types.h"

void * updateColorIfChanged(void *self, void *other)
{
    
    f32 *b = (f32 *)other;
    u32 *flags;

    if (((f32 *)((f32 *)((u8 *)self + 0x98)))[0] == b[0] && ((f32 *)((f32 *)((u8 *)self + 0x98)))[1] == b[1] && ((f32 *)((f32 *)((u8 *)self + 0x98)))[2] == b[2] && ((f32 *)((f32 *)((u8 *)self + 0x98)))[3] == b[3])
        return self;

    ((f32 *)((f32 *)((u8 *)self + 0x98)))[0] = b[0];
    ((f32 *)((f32 *)((u8 *)self + 0x98)))[1] = b[1];
    ((f32 *)((f32 *)((u8 *)self + 0x98)))[2] = b[2];
    ((f32 *)((f32 *)((u8 *)self + 0x98)))[3] = b[3];

    flags = (u32 *)((u8 *)self + 0x68);
    *flags |= 0x20000;
return self; }
