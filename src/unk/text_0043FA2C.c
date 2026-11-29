typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x6c]; u32 lo:16; u32 type:8; u32 hi:8; } S;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
void func_0043fa2c(Col *out, S *obj, Col *c, f32 a) {
  if (obj->type != 0) { s32 k = (s32)(a * 256.0f);
    switch (obj->type) {
    case 1: case 3: case 5: c->a = (c->a * k) >> 8; break;
    case 2: case 4: case 6: c->r = (c->r * k) >> 8; c->g = (c->g * k) >> 8; c->b = (c->b * k) >> 8; break;
    } }
  *out = *c;
}
