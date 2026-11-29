typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct O O; typedef struct { void *p[33]; s32 (*f84)(O *); void *p88; f32 (*f8c)(O *); } OVT; struct O { OVT *vt; u8 pad[0x40]; f32 f44; };
typedef struct { u8 pad[0x21c]; O *f21c; s32 f220; s32 f224; s32 f228; s32 f22c; void *f230; void *f234; f32 f238; s32 f23c; V3 v240; V3 v250; u8 p2[0x58]; s32 f2b8; u8 b2bc, b2bd; u8 p3[2]; u32 f2c0; } N;
extern void *data_00ca8920;
extern N *createNode_001671d4(void *g);
extern void addNodeToList(void *g, N *n);
extern s32 func_00334840(void *, O *);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
s32 func_00336c3c(void *self, void *a, O *o, s32 d, V3 *p1, V3 *p2, u8 b1, u8 b2, u32 flags, s32 t) { N *n;
  if (o == 0) return -1;
  if (flags & 1) { f32 k = 900.0f; if (o->f44 > o->vt->f8c(o) + k) return -1; }
  if (func_00334840(a, o)) return -1;
  n = createNode_001671d4(data_00ca8920); if (n == 0) return -1;
  n->f230 = self; n->f234 = a; n->b2bc = b1; n->b2bd = b2; n->f21c = o; n->f2c0 = flags; n->f228 = o->vt->f84(o); n->f2b8 = d;
  set(&n->v240, p1); set(&n->v250, p2); n->f238 = (f32)t; addNodeToList(data_00ca8920, n); return n->f224; }
