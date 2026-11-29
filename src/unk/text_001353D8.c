#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x24]; P(u8) buf; u32 size; u32 pos; } S;
typedef struct { P(const void) p; u16 len; } Str;
extern u16 swap16_00319a14(u32);
extern void *memcpy(void *, const void *, unsigned int);
extern void memcpy_0010ad38(void *, const void *, u32);

void func_001353d8(u8 *self) {

}

void func_001353dc(void) {

}

void func_001353e0(void)
{
}

typedef s32 VFnE(void **, s32, s32);
void readBlock(u8 *arg0, void **arg1) {
    s32 temp_r1;
    u32 temp_r2;

    temp_r1 = LD(s32, arg0, 0x2C);
    temp_r2 = LD(u32, arg0, 0x28);
    if (((temp_r1 + 0x40) > temp_r2) || (VCALL(arg1, 0xE, VFnE)(arg1, temp_r1 + LD(s32, arg0, 0x24), 0x40) <= 0)) {
        return;
    }
    LD(s32, arg0, 0x2C) = (s32) (LD(s32, arg0, 0x2C) + 0x40);
}

static __inline void push16(S *self, u32 v)
{
    u16 t;
    if (self->pos + 2 > self->size) return;
    t = swap16_00319a14(v);
    { u8 *d = self->buf + self->pos; memcpy(d, &t, 2); }
    self->pos += 2;
}
void appendString(S *self, Str *s)
{
    if (self->pos + s->len + 2 > self->size) return;
    push16(self, s->len);
    if (s->p && s->len) memcpy_0010ad38(self->buf + self->pos, s->p, s->len);
    self->pos += s->len;
}

void pushByte(u8 *arg0, s8 arg1) {
    s32 temp_r2;
    u32 temp_r3;

    temp_r2 = *(s32 *)(arg0 + 0x2C);
    temp_r3 = *(u32 *)(arg0 + 0x28);
    if ((u32)(temp_r2 + 1) > temp_r3) {
        return;
    }
    *(u8 *)(*(s32 *)(arg0 + 0x24) + temp_r2) = arg1;
    *(s32 *)(arg0 + 0x2C) = *(s32 *)(arg0 + 0x2C) + 1;
}

void pushByte_001354f4(u8 *arg0, s8 arg1) {
    s32 temp_r2;
    u32 temp_r3;

    temp_r2 = *(s32 *)(arg0 + 0x2C);
    temp_r3 = *(u32 *)(arg0 + 0x28);
    if ((u32)(temp_r2 + 1) > temp_r3) {
        return;
    }
    *(u8 *)(*(s32 *)(arg0 + 0x24) + temp_r2) = arg1;
    *(s32 *)(arg0 + 0x2C) = *(s32 *)(arg0 + 0x2C) + 1;
}
