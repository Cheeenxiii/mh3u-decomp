#include "types.h"
#include "ptr.h"

extern void func_0057c0b4(int param_1, int *param_2, u32 param_3, int *param_4, int param_5);
typedef struct Item { u8 type; u8 flags; u8 pad[14]; } Item;
typedef struct Box { u8 pad[0x1128]; Item items[64]; } Box;
typedef struct G { u8 pad[0x18]; Box box; } G;
extern P(G) data_00c43360;
typedef int s32; typedef float f32; typedef unsigned char u8;
typedef struct { f32 x, y; s32 z; } T;
extern __softfp void func_0057bfa8(void *, s32, s32, s32, T);
__softfp void func_0057bce0(void *self, s32 a, s32 b, s32 c, f32 x, f32 y) { T t; t.x = x; t.y = y; t.z = 0; func_0057bfa8(self, a, b, c, t); }

void func_0057bc88(int param_1, int *param_2, u32 param_3, int *param_4)
{
    func_0057c0b4(param_1, param_2, param_3, param_4, 0);
}

static __inline void setFlag(Box *b, s32 i, s32 on)
{
    u8 t = b->items[i].type;
    if (t == 0xd || t == 0xb || t == 0x11) {
        if (on == 0)
            b->items[i].flags |= 64;
        else
            b->items[i].flags &= ~64;
    }
}
void func_0057bc9c(s32 i, s32 on)
{
    setFlag(&data_00c43360->box, i, on);
}

