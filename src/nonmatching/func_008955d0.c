/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { s32 w[7]; } E;
typedef struct { u8 type; u8 pad; u16 idx; } Key;
typedef struct { u8 pad[0x94]; P(E *) f94; } S;
static __inline E *get(S *self, u8 type, u16 idx)
{
    E *e = (E *)self->f94;
    u8 t = type - 7;
    E *r = 0;
    if (t < 0xd) {
    e = ((E **)e)[t];
    if (e) {
    e = &e[idx];
    if (e) return e; } }
    return r;
}
E *func_008955d0(S *self, Key *k)
{
    return get(self, k->type, k->idx);
}
