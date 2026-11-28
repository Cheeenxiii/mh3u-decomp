#include "types.h"

typedef struct {
    void **vtbl;
    u8 *data;
    u32 pos;
    u32 size;
} MtMemoryStream;

void memcpy_0010ad38(void *dst, void *src, u32 len);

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
