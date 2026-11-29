#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { s32 b, c, d; } Body; typedef struct { union { struct { u8 type; u8 b1; u16 h2; } s; u32 w; } u; Body body; } E;
#define type u.s.type
#define HW u.w
static __inline void cpn(E *d, const E *s) { *d = *s; }
static __inline void cpo(E *d, const E *s) { d->HW = s->HW; d->body = s->body; }
static __inline void cpo2(E *d, const E *s) { E t; t.HW = s->HW; t.body = s->body; *d = t; }
typedef struct { E e[7]; } S;
typedef struct { u8 pad[6]; u8 b6; } Info;
typedef union { u8 t[6][2]; u32 w[3]; } Tbl; extern Tbl data_00b02830;
extern P(void) data_00c40738;
extern Info *func_00892ffc(void *, E *);
#define CPN(D, S_) *(D) = *(S_)
#define CPO(D, S_) { E t_; t_.HW = (S_)->HW; t_.body = (S_)->body; *(D) = t_; }
void func_0057c648(S *self, E *src) { s32 mode = 0; Tbl tbl = data_00b02830; s32 i;
  if (src) switch (src->type) {
    case 7: case 8: case 9: case 10: case 14: case 15: case 16: case 18: case 19: CPN(&self->e[6], src); break;
    case 11: case 13: case 17: CPO(&self->e[6], src); break;
    case 1: CPN(&self->e[0], src); break;
    case 2: CPO(&self->e[1], src); break;
    case 3: CPN(&self->e[2], src); break;
    case 4: CPN(&self->e[3], src); break;
    case 5: CPN(&self->e[4], src); break;
    case 6: CPN(&self->e[5], src); break;
  }
  switch (self->e[6].type) {
    case 7: case 8: case 9: case 10: case 14: case 15: case 16: case 18: case 19: break;
    case 11: case 12: case 13: case 17: mode = 1; break;
    default: mode = -1; break;
  }
  for (i = 0; i < 6; i++) { E *e = &self->e[tbl.t[i][1]];
    if (e) { Info *in = func_00892ffc(data_00c40738, e);
      if (in) { u8 f = in->b6;
        if ((f & 0xc) != 0xc) { if (((f & 4) && mode == 1) || ((f & 4) | mode) == 0) { ((s32 *)e)[0] = 0; ((s32 *)e)[1] = 0; ((s32 *)e)[2] = 0; ((s32 *)e)[3] = 0; } } } } }
}
