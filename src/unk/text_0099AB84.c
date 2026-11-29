typedef int s32; typedef unsigned int u32; typedef unsigned short u16; typedef short s16;
typedef struct { u16 id; s16 n; } E;
s32 findValue(void *self, u32 id, E *e, s32 n) {
    s32 r = 0; s32 i;
    if (id) {
        for (i = 0; i < n; i++, e++) if (e->id == id) { r = e->n; break; }
    }
    return r;
}
