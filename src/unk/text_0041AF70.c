#include "ptr.h"
typedef short s16; typedef int s32; typedef unsigned short u16; typedef unsigned char u8; typedef unsigned int u32;
typedef struct { u16 a; s16 b; } E;
typedef struct { u8 type; char pad[0xf]; u16 idx; char pad2[0x12]; P(E) tbl; } A;
extern P(void) data_00c406a0;
extern __weak void func_0052663c(void *, u32, s32, s32, s32, s32, s32);
void func_0041af70(void *self, A *a)
{
    u32 id;
    id = a->tbl[a->idx].a;
    if (a->type != 1 && a->type != 2) id = 0;
    func_0052663c(data_00c406a0, id, a->tbl[a->idx].b, 0x63, 0, 7, 0);
}
