#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { s32 a, b, c; } Key;
typedef struct { u8 pad[0xd62]; u8 fd62; } Self;
extern P(void) data_00beb6d0;
extern void func_0088e740(Key *, void *, s32);
extern void func_0088bc4c(void *, Key *, void *, s32, s32, s32);
static __inline s32 mx(s32 c) { if (c < 0) c = 0; return c; }
static void body(void *a, s32 b, s32 id, s32 c)
{
    Key k;
    func_0088e740(&k, data_00beb6d0, id);
    func_0088bc4c(data_00beb6d0, &k, a, c, b, 0);
}
void func_0083b3c4(Self *self, void *a, s32 b, s32 c)
{
    body(a, b, self->fd62 + 0x3f, mx(c));
}
