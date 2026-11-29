#include "types.h"
#define CL self->pos = self->pos > self->size ? self->size : self->pos
#define C2 if ((s32)self->size < (s32)off) self->pos = 0; else self->pos = self->size - off

typedef struct {
    void **vtbl;
    u8 *data;
    u32 pos;
    u32 size;
} MtMemoryStream;
void memcpy_0010ad38(void *dst, void *src, u32 len);
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[8]; u32 pos; u32 size; } S;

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
