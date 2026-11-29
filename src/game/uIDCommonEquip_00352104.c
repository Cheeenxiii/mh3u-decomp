#include "types.h"
typedef struct T T;
struct TVt { void *p0[0x18]; void (*f60)(T *, f32); void *p64; void (*f68)(T *, f32); void *p6c[0x18]; void (*fcc)(T *, s32, void *); void *pd0; void (*fd4)(T *, s32, s32); void (*fd8)(T *, s32, void *); void *pdc[0xb]; void (*f108)(T *, s32, s32, s32); };
struct T { struct TVt *vt; u32 f4; };
typedef struct S { u8 pad[0x328]; T *txt[0x10]; } S;
typedef struct A A; struct A { struct { void *p[11]; void (*free)(A *, void *); } *vt; };
extern void *data_00c40738; extern u32 data_00ca047c; extern A *data_00ca8780;
extern void *convertWeaponTypeId(void *, s32, s32);
extern void setString_0093a748(void **, void *);
extern s32 decRefCount(void *);
static __inline void rel(void **s) { if (*s && decRefCount(*s) == 0) data_00ca8780->vt->free(data_00ca8780, *s); }
void uIDCommonEquip_setupEquipText(S *self, u8 *item, s32 flag) { void *s = 0; s32 i = 0; f32 x = -4.0f; if (flag) { i = 10; x = 98.0f; } self->txt[i]->f4 |= 0x4000; self->txt[i]->vt->f60(self->txt[i], 64.0f); self->txt[i]->vt->f68(self->txt[i], x + 12.0f); setString_0093a748(&s, convertWeaponTypeId(data_00c40738, *item, 0)); self->txt[i]->vt->fcc(self->txt[i], 0, &s);
{ u32 col; T *t = self->txt[i]; col = data_00ca047c; t->vt->fd8(t, 0, &col); }
self->txt[i]->vt->fd4(self->txt[i], 0, 1); self->txt[i]->vt->fd4(self->txt[i], 1, 0); self->txt[i]->vt->f108(self->txt[i], 0, 0, 0); rel(&s); }
