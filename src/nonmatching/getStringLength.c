/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 pad[8]; u16 s[1]; } S;
extern s32 func_00894d64(void *, S *);
s32 getStringLength(void *self, S *s) {
    s32 n = 0;
    s32 m = func_00894d64(self, s);
    s32 i;
    for (i = 0; i < m; i++) if (s->s[i]) n++;
    return n;
}
