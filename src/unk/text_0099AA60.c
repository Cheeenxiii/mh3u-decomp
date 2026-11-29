typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
typedef struct { u16 id; s16 n; } E;
extern s32 func_009985ec(void *, u32);
extern s32 func_0057ab4c(u32);
s32 func_0099aa60(void *self, u32 id, E *e, s32 n) {
    s32 r = 0;
    s32 i;
    if (func_009985ec(self, id) == 0 && func_0057ab4c(id) != 0) {
        for (i = 0; i < n; e++) {
            if (e->id == id) r += 99 - e->n;
            else if (e->id == 0) r += 99;
            if (r >= 1000) return 999;
            i++;
        }
    }
    return r;
}
