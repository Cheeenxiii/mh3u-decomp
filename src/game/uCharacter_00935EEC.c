typedef unsigned char u8; typedef int s32;
typedef struct { s32 a; s32 b; u8 c; } E;
typedef struct { u8 pad[0x2580]; E e[16]; } Self;
static __inline E *find(Self *self) {
    s32 i;
    for (i = 0; i < 0x10; i += 2) {
        if (self->e[i].a == -1) return &self->e[i];
        if (self->e[i + 1].a == -1) return &self->e[i + 1];
    }
    return 0;
}
s32 func_00935eec(Self *self, s32 a, s32 b, u8 c) {
    E *e = find(self);
    if (e == 0) return -1;
    e->c = c; e->a = a; e->b = b;
    return a;
}
