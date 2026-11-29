/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Sub { u8 p1[0xdc]; u8 fdc; } Sub;
typedef struct S { u8 pad[0x1a48]; P(Sub) p; } S;
extern s32 findItem(S *self, s32 a, s32 *out);
extern u32 func_008559a4(S *self, s32 a);
extern void func_0084d678(S *self, s32 a, s32 b, s32 c);
extern void func_00199d64(S *self, s32 a, V4 *v);
#define PART(id) \
    if (findItem(self, id, &out)) { \
        s32 k = 0x14; \
        if (func_008559a4(self, id) >= 2) k = 0x7f; \
        func_0084d678(self, id, 6, k); \
    }
void uEm066_vf55(S *self)
{
    V4 v;
    s32 out;
    if (self->p->fdc == 2) {
        v.x = 2.0f; v.y = 2.0f; v.z = 2.0f;
    } else {
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f;
    }
    v.w = 1.0f;
    PART(3)
    PART(4)
    func_00199d64(self, 1, &v);
}
