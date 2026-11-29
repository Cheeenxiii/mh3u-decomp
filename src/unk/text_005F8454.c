typedef short s16; typedef unsigned char u8; typedef int s32;
typedef struct { u8 cur; u8 prev; u8 pad[0xa]; s16 fc; s16 fe; } S;
extern void func_00609a0c(void *, S *);
void func_005f8454(void *self, S *s, u8 v) {
    s->prev = s->cur;
    s->cur = v;
    func_00609a0c(self, s);
    if (s->fc >= s->fe) s->fc = 0;
}
