typedef short s16;
typedef struct { int a; s16 x; s16 y; } Sub;
typedef struct { char pad[0x1e0]; Sub s; } S;
static __inline void set(Sub *s, s16 x, s16 y) { s->x = x; s->y = y; }
void func_003fabd8(S *self, s16 x, s16 y)
{
    set(&self->s, x, y);
}
