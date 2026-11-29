/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
/* near miss q38r (2 lines): `sub sp` must come before `ldr r3,=vt` */
typedef struct T { void * volatile vt; s32 id; } T;
extern u8 data_00b52fb8[];
extern void func_00888eec(void *self, T *key, s32 c);
#define ID(self) (*(s32 *)&((u8 *)0x78ec)[(s32)(self)])
static T *f(s32 id, T *t, void *v) { t->vt = v; t->id = id; return t; }
void func_00891858(void *self)
{
    T t;
    func_00888eec(self, f(ID(self), &t, data_00b52fb8), 1);
}
