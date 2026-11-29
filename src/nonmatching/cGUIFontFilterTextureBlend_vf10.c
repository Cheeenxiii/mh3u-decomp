/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef struct { int a; u32 hash; int c[3]; } Ent;
typedef struct { void *vt; void *obj; union { struct { u32 lo:12; u32 st:4; u32 mid:8; u32 mode:4; u32 hi:4; } b; u32 w; } u; struct { u32 sel:1; } c; } T;
extern Ent data_00ca8808[];
extern void func_00561a6c(void *o);
extern void cDraw_setTechnique(void *o, u32 hash, u32 v);
static __inline int is(T *t, u32 m) { return t->u.b.mode == m; }
static __inline int is2(T *t, u32 m) { u32 w = t->u.w; return (w & 0xf000) == m; }
void cGUIFontFilterTextureBlend_vf10(void *self, T *t)
{
    if (is(t, 1)) {
        t->u.b.mode = 0;
        func_00561a6c(t->obj);
    }
    if (!is2(t, 0x1000)) {
        cDraw_setTechnique(t->obj, 0xd73762e6, data_00ca8808[t->c.sel].hash);
        t->u.b.st = 1;
    }
}
