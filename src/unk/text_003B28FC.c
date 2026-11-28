typedef unsigned u32;
typedef struct { int x, y, z; float w; } V;
typedef struct { int x, y, z; } V3;
typedef struct { char pad[0xc]; u32 lo:24; u32 idx:1; u32 hi:7; char p2[0x50]; V v[2]; } O;
void func_003b28fc(O *self, V3 *s)
{
    V *d = &self->v[self->idx];
    d->x = s->x; d->y = s->y; d->z = s->z; d->w = 0.0f;
}
