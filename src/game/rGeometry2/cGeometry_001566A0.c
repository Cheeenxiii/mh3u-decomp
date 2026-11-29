#include "types.h"
#include "ptr.h"

struct rGeometry2_cGeometry {
    u8 pad0[4];
    u8 Active;              /* +0x4 */
    u8 pad5[3];
    P(void) field8;           /* +0x8 */
    u8 LocalAllocate;       /* +0xc */
    u8 padD[3];
    u8 GeometryAABB[0x24];  /* +0x10 */
    u8 mAttachMode;         /* +0x34 */
    u8 mJointNo0;           /* +0x35 */
    u8 mJointNo1;           /* +0x36 */
    u8 Scale;               /* +0x37 */
    u8 pad38[4];
    P(void) mpAddonObject;    /* +0x38 */
};

extern void rGeometry2_cGeometry_releaseGeometry(struct rGeometry2_cGeometry *self);
extern void *func_003ac43c(u32 param);

void rGeometry2_cGeometry_vf16(struct rGeometry2_cGeometry *self, u32 param)
{
    void **vtable;
    void (*fn)(struct rGeometry2_cGeometry *);

    if (self->LocalAllocate != 0) {
        if ((LD(u32, self->field8, 4) & 0xff) == (param & 0xff)) {
            self->LocalAllocate = 1;
            return;
        }
    }
    rGeometry2_cGeometry_releaseGeometry(self);
    self->field8 = func_003ac43c(param);
    self->LocalAllocate = 1;
    vtable = *(void ***)self;
    fn = (void (*)(struct rGeometry2_cGeometry *))vtable[0x3c / 4];
    fn(self);
}
