typedef unsigned int u32;
typedef struct Self Self;
typedef struct { void *pad[0x4a]; void (*f128)(Self *); } Vt;
struct Self { Vt *vt; char pad[0x27c]; u32 n; };
void func_00387dfc(Self *self) {
    if (self->n < 10) self->vt->f128(self);
}
