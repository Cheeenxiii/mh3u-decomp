typedef unsigned short u16; typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x98]; u16 a[7]; } S;
s32 func_0099868c(void *self, S *s, s32 id) {
    if (s->a[1] == id || s->a[2] == id || s->a[3] == id || s->a[4] == id || s->a[5] == id || s->a[6] == id || s->a[0] == id) return 1;
    return 0;
}
