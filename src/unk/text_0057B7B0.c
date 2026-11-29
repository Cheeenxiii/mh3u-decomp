#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;
extern void func_0057bfa8(void *self, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
typedef s32 FnField8C(void **, s32, u32);
typedef int s32; typedef short s16;
typedef struct Item { u8 type; u8 flags; u8 pad[14]; } Item;
typedef struct Box { u8 pad[0x1128]; Item items[1]; } Box;
typedef struct G { u8 pad[0x18]; Box box; } G;
extern P(G) data_00c43360;

void func_0057b7b0(u32 arg0) {
    void **p;

    if (arg0 >= 0x5FDU) {
        arg0 = 0;
    }
    p = *data_00c406a0;
    CALL_FPTR(LD(FPTR(FnField8C), p, 0x8C))(data_00c406a0, 5, arg0);
}

void func_0057b7e4(u32 arg0) {
    void **p;

    if (arg0 >= 0x5FDU) {
        arg0 = 0;
    }
    p = *data_00c406a0;
    CALL_FPTR(LD(FPTR(FnField8C), p, 0x8C))(data_00c406a0, 4, arg0);
}

void func_0057b818(void *self, s32 a, s32 b, s32 c, s32 d)
{
    func_0057bfa8(self, a, b, c, d, 3, 0);
}

s16 calcCeilDiv_0057b83c(s32 a, s32 b) {
    s16 q;
    if (b == 0) return 1;
    q = a / b;
    if (a % b) q++;
    return q;
}

static __inline void setFlag(Box *b, s32 i, s32 on)
{
    u8 t = b->items[i].type;
    if (t == 0xd || t == 0xb || t == 0x11) {
        if (on == 0)
            b->items[i].flags |= 1;
        else
            b->items[i].flags &= ~1;
    }
}
void setItemFlag_0057b864(s32 i, s32 on)
{
    setFlag(&data_00c43360->box, i, on);
}
