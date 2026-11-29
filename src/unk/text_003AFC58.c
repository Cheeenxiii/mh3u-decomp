typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct N { u32 type:8; u32 flags:8; u32 rest:16; u8 p[8]; struct N *next; } N;
typedef struct { u8 pad[0xdc]; N *list; u8 p[0x24]; s32 f104; } Self;
static __inline void mark(N *n) {
    for (; n; n = n->next) {
        u32 t = n->type;
        if (t == 4 || t == 5) { n->flags |= 0x10; n->flags |= 0x20; }
    }
}
void func_003afc58(Self *self, s32 *v) {

    if (*v == self->f104) return;
    self->f104 = *v;
    mark(self->list);
}
