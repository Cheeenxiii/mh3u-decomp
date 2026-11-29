#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005648E4.cpp
typedef struct S0_5648E4 S0_5648E4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5648E4;
struct S0_5648E4 { char pad4[0x4]; u32 m4; };
u32 func_0031983c(S0_5648E4* p) { return p->m4; }
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_00319844(S0_57DCC4* p) { return p->mC; }
typedef struct {
    P(void *) vtbl;
    P(u8) data;
    u32 pos;
    u32 size;
} MtMemoryStream;
void memcpy_0010ad38(void *dst, void *src, u32 len);



u32 MtMemoryStream_vf14(MtMemoryStream *self, void *dst, u32 len)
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
