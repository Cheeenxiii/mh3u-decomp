typedef int s32;
typedef unsigned int u32;
typedef struct { char pad[0x78]; u32 lo:16; u32 hi:16; char pad2[0xbc - 0x7c]; s32 id[4]; } S;
extern void cGUIObjPolygon_isColorOpaque(S *);
typedef struct { char pad[0xbc]; s32 v; } W;
static __inline void setHi(S *self, u32 f) { self->hi |= f; }
void uDrawIDGUI_setDrawID(S *self, s32 *id, u32 i)
{
    W *w;
    if (i >= 4) return;
    w = (W *)((s32 *)self + i);
    if (*id != w->v) {
        w->v = *id;
        cGUIObjPolygon_isColorOpaque(self);
        setHi(self, 0x18);
    }
}
