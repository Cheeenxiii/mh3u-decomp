typedef unsigned int u32; typedef float f32;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { u32 pad; Col c; } S;
typedef struct { f32 x, y, z, w; } V4;
static __inline void set(V4 *o, f32 x, f32 w, f32 y, f32 z) { V4 t; t.y = y; t.z = z; t.w = w; t.x = x; *o = t; }
void unpackColorToFloats(V4 *o, S *s) { Col c = s->c; set(o, (f32)c.r, (f32)c.a, (f32)c.g, (f32)c.b); }
