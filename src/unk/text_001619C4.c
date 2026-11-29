#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef u16 *FnF88(O *);
typedef s32 FnF84(O *);
struct O { struct { P(void) p[0x21]; FPTR(FnF84) f84; FPTR(FnF88) f88; } *vt; };
typedef struct T { s32 a, b, c; } T;
extern void *data_00ca8920, *data_00ca898c;
extern T data_00c46530[];
extern s32 dispatchMessage_00162934(void *, O *, u8 *, s32, s32);
extern s32 func_00a39890(O *);
extern void *func_001a4188(u32, u32);
extern void *init_001a40fc(void *);
extern void sUnit_addBottom(void *, s32, void *, u64);
extern void func_001a3e28(void *, O *, s32, s32, f32, f32, f32);
void func_001619c4(void *g, O *o, u8 c, s32 d, f32 x, f32 y, f32 z) { if (c == 0x11) { if (*CALL_FPTR(o->vt->f88)(o) & 6) func_001619c4(data_00ca8920, o, 2, d, x, y, z); } if (dispatchMessage_00162934(g, o, &c, (u8)CALL_FPTR(o->vt->f84)(o), 0xff)) { if (data_00c46530[c].a == 0 || func_00a39890(o)) { void *m = func_001a4188(0xe0, 0x10); void *p = m ? init_001a40fc(m) : 0; func_001a3e28(p, o, c, d, x, y, z); sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0); } } }
