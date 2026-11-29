/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8;
typedef struct { char pad[0x48]; u32 f48; char pad2[0x98]; u32 lo:16; u32 base:8; u32 range:8; } S;
typedef struct { char pad[0xe]; u8 fe; } O;
extern u32 data_00ca056c[];
static __inline u32 rnd(S *self) { self->f48++; return data_00ca056c[self->f48 & 0xfff]; }
void func_004033c8(S *self, O *o)
{
    u32 v;
    if (self->range == 0) v = self->base;
    else v = rnd(self) % self->range + self->base;
    o->fe = v;
}
