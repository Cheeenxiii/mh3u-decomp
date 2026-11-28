#include "types.h"
extern void uDrawIDGUI_setDrawID(void *o, s32 *id, s32 n);
static __inline s32 *mk(s32 *t, s32 id) { *t = id; return t; }
static void setAll(void *o, s32 id) { s32 t; uDrawIDGUI_setDrawID(o, mk(&t, id), 0); uDrawIDGUI_setDrawID(o, mk(&t, id), 1); uDrawIDGUI_setDrawID(o, mk(&t, id), 2); uDrawIDGUI_setDrawID(o, mk(&t, id), 3); }
void func_0053594c(void *self, void *o, s32 id) { if (o) setAll(o, id); }
