#include "types.h"
#include "ptr.h"

extern u8 data_00d69498[];
extern s32 intersectRaySphere_0021bba8(void *a, void *b, s32 c, f32 *out);
extern void func_0097b900(void *o, void *a, void *b, s32 r, f32 x, f32 y);
extern s32 calcRaySphereIntersection_0021c97c(void *a, void *b, s32 c, f32 *out);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a4020c(void *self) { return 0; }
void checkSphereCollision_00222e94(s32 arg0, s32 arg1);
void func_00224e9c(s32 arg0, s32 arg1);
void calcInverseMatrix_002271ec(s32 arg0, s32 arg1);
void func_0022a050(s32 arg0, s32 arg1);
void func_0022b2d4(s32 arg0, s32 arg1);
void isInRange_0022be2c(s32 arg0, s32 arg1);
int func_00a40274(void *self) { return 0; }
int func_009fbfd8(void *self);
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtGeomRay_DTI;

s32 MtGeomRay_vf29(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = intersectRaySphere_0021bba8(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}

s32 MtGeomRay_vf30(u8 *self, void *a, void *o)
{
    f32 t;
    s32 r = calcRaySphereIntersection_0021c97c(a, self + 8, 0, &t);
    if (o)
        func_0097b900(o, data_00d69498, data_00d69498, r, 0.0f, t);
    return r;
}

void func_00a40214(u8 *self, s32 arg1) {
    checkSphereCollision_00222e94(arg1, (s32) (self + 8));
}

void func_00a40224(u8 *self, s32 arg1) {
    func_00224e9c(arg1, (s32) (self + 8));
}

void func_00a40234(u8 *self, s32 arg1) {
    calcInverseMatrix_002271ec(arg1, (s32) (self + 8));
}

void func_00a40244(u8 *self, s32 arg1) {
    func_0022a050(arg1, (s32) (self + 8));
}

void func_00a40254(u8 *self, s32 arg1) {
    func_0022b2d4(arg1, (s32) (self + 8));
}

void func_00a40264(u8 *self, s32 arg1) {
    isInRange_0022be2c(arg1, (s32) (self + 8));
}


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtGeomRay_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtGeomRay_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 type; s32 f8; u8 pad[0x8]; f32 f14; u8 pad2[0xc]; f32 f24; } Obj;
extern P(void) data_00b695b0;
static __inline void setf(f32 *f, s32 v) { *f = (f32)v; }
static __inline Obj *ctor(Obj *self)
{
    self->type = 3;
    self->vt = &data_00b695b0;
    setf(&self->f14, 0);
    setf(&self->f24, 0);
    return self;
}
Obj *MtGeomRay_createInstance(void)
{
    Obj *p = opnew(0x28, 0x10);
    if (p) return ctor(p);
    return p;
}
