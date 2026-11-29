typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
extern u32 func_001988c4(void *self);
extern void func_00198688(void *self, s32 a, s32 b, u32 c, f32 x, f32 y, s32 d, s32 e, s32 f);
static u32 cur(void *self) { return (u16)func_001988c4(self); }
static void req(void *self, u32 id, s32 c, s32 d) { func_00198688(self, 3, 0, id, (f32)d, 1.0f, c, 0, 0); }
void func_00654258(void *self, u32 id, s32 c, s32 d) {
    if (cur(self) != id) req(self,id,c,d); }
