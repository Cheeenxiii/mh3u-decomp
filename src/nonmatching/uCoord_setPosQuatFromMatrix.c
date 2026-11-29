/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { s32 v[3]; } Nx;
typedef struct { f32 x, y, z, w; } Q;
typedef struct { s32 x, y, z, w; } Qi;
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct { u8 pad[0x40]; V3 pos; Qi rot; } S;
extern const Nx data_00b779f8;
static __inline void fromMatrix(Q *q, const f32 m[4][4])
{
    f32 *qq[3];
    Nx nx = data_00b779f8;
    f32 tr = m[0][0] + m[1][1] + m[2][2];
    f32 s, inv;
    if (tr > 0.0f) {
        s = __sqrtf(tr + 1.0f);
        inv = 0.5f / s;
        q->w = s * 0.5f;
        q->x = (m[1][2] - m[2][1]) * inv;
        q->y = (m[2][0] - m[0][2]) * inv;
        q->z = (m[0][1] - m[1][0]) * inv;
    } else {
        s32 i = 0, j, k;
        if (m[0][0] < m[1][1]) i = 1;
        if (m[i][i] < m[2][2]) i = 2;
        j = nx.v[i];
        k = nx.v[j];
        qq[0] = &q->x; qq[1] = &q->y; qq[2] = &q->z;
        s = __sqrtf((m[i][i] - m[j][j] - m[k][k]) + 1.0f);
        inv = 0.5f / s;
        *qq[i] = s * 0.5f;
        q->w = (m[j][k] - m[k][j]) * inv;
        *qq[j] = (m[i][j] + m[j][i]) * inv;
        *qq[k] = (m[i][k] + m[k][i]) * inv;
    }
}
void uCoord_setPosQuatFromMatrix(S *self, const f32 m[4][4])
{
    Q q;
    fromMatrix(&q, m);
    self->rot.x = *(s32 *)&q.x;
    self->rot.y = *(s32 *)&q.y;
    self->rot.z = *(s32 *)&q.z;
    self->rot.w = *(s32 *)&q.w;
    self->pos.x = *(s32 *)&m[3][0];
    self->pos.y = *(s32 *)&m[3][1];
    self->pos.z = *(s32 *)&m[3][2];
    self->pos.w = 0.0f;
}
