#include "types.h"
#define CL self->pos = self->pos > self->size ? self->size : self->pos
#define C2 if ((s32)self->size < (s32)off) self->pos = 0; else self->pos = self->size - off

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00319670(void *self) { return 1; }
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DDD8.cpp
typedef struct S0_57DDD8 S0_57DDD8;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DDD8;
struct S0_57DDD8 { char pad8[0x8]; u32 m8; };
u32 func_00319694(S0_57DDD8* p) { return p->m8; }
typedef struct {
    void **vtbl;
    u8 *data;
    u32 pos;
    u32 size;
} MtMemoryStream;
void memcpy_0010ad38(void *dst, void *src, u32 len);
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[8]; u32 pos; u32 size; } S;

s32 func_00319644(u8 *self) {
    if (((*(s32 *)((u8 *)(self) + 0x10)) & 1) && ((*(s32 *)((u8 *)(self) + 4)) != 0)) {
        if ((*(s32 *)((u8 *)(self) + 0xC)) != 0) {
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}

s32 func_00319678(u8 *self) {
    if (((*(s32 *)((u8 *)(self) + 0x10)) & 6) && ((*(s32 *)((u8 *)(self) + 4)) != 0)) {
        return 1;
    }
    return 0;
}

u32 MtMemoryStream_vf13(MtMemoryStream *self, void *dst, u32 len)
{
    u32 (*fn)(MtMemoryStream *);
    u32 pos;
    u32 size;

    fn = (u32 (*)(MtMemoryStream *))self->vtbl[6];
    if (fn(self) == 0) {
        return 0;
    }
    pos = self->pos;
    size = self->size;
    if (pos + len > size) {
        len = size - pos;
    }
    memcpy_0010ad38(dst, self->data + pos, len);
    self->pos = self->pos + len;
    return len;
}

u32 MtMemoryStream_seek(S *self, u32 off, s32 whence) {
    switch (whence) {
    case 0: self->pos = off; CL; return self->pos;
    case 1: self->pos += off; CL; return self->pos;
    case 2: C2; break;
    default: return 0;
    }
    return self->pos;
}
