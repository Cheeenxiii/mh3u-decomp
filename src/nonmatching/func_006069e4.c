#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x4c]; struct { u32 fl; u8 p[0x14]; } e[15]; } Q;
typedef struct { u8 pad[0x383]; u8 f383; } M;
extern P(void) data_00c406a0; extern M *data_00c3b978; extern Q *data_00ca898c;
extern void *func_00527adc(void *); extern void setVisible_00474b64(void *, s32); extern void uIDLobbyGuildCardUpper_releaseGuildCard(void *);
static __inline void hide(s32 v) { void *p = func_00527adc(data_00c406a0); if (p) setVisible_00474b64(p, v); }
static __inline void setf(M *m, u8 v) { m->f383 = v; }
static __inline void on(Q *q, s32 i) { q->e[i].fl |= 4; }
void func_006069e4(void) { void *p; hide(0); p = func_00527adc(data_00c406a0); if (p) uIDLobbyGuildCardUpper_releaseGuildCard(p); setf(data_00c3b978, 0);
 on(data_00ca898c, 0); on(data_00ca898c, 1); on(data_00ca898c, 2); on(data_00ca898c, 6); on(data_00ca898c, 7); on(data_00ca898c, 11); on(data_00ca898c, 12); on(data_00ca898c, 13); on(data_00ca898c, 14); }
