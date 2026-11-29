/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct Q { f32 x, y, z, w; } Q;
typedef struct V3 { s32 x, y, z; f32 w; } V3;
typedef struct S { u8 pad[0x58]; Q q; u8 pad2[0x10]; V3 pos; } S;
typedef struct M { f32 m[4][4]; } M;
typedef struct N3 { s32 v[3]; } N3;
extern const N3 data_00b779f8;
extern f32 __sqrtf(f32);
static __inline void setp(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
typedef struct N3b { s32 a, b, c; } N3b;
#define REST(NX) { s32 i = 0, j, k; f32 *qq[3]; if (m->m[0][0] < m->m[1][1]) i = 1; if (m->m[i][i] < m->m[2][2]) i = 2; j = NX[i]; k = NX[j]; s = __sqrtf(m->m[i][i] - m->m[j][j] - m->m[k][k] + 1.0f); qq[0] = &q->x; qq[1] = &q->y; qq[2] = &q->z; *qq[i] = s * 0.5f; s = 0.5f / s; q->w = (m->m[j][k] - m->m[k][j]) * s; *qq[j] = (m->m[i][j] + m->m[j][i]) * s; *qq[k] = (m->m[i][k] + m->m[k][i]) * s; } setp(&self->pos, (V3 *)m->m[3]); }
#define FIRST s = __sqrtf(tr + 1.0f); q->w = s * 0.5f; s = 0.5f / s; q->x = (m->m[1][2] - m->m[2][1]) * s; q->y = (m->m[2][0] - m->m[0][2]) * s; q->z = (m->m[0][1] - m->m[1][0]) * s;
extern s32 data_00b779f8_a[3];
void setQuatPosFromMatrix_0086260c(S *self, M *m) { N3 nxt = data_00b779f8; Q *q = &self->q; f32 tr = m->m[0][0] + m->m[1][1] + m->m[2][2]; f32 s; if (tr > 0.0f) { FIRST } else REST(nxt.v)
