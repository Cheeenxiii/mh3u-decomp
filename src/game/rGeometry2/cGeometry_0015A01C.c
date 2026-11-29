#include "types.h"
#include "ptr.h"

typedef void FnVf38(struct rGeometry2_cGeometry *);
struct rGeometry2_cGeometry {
    u8 pad0[4];
    u8 Active;              /* +0x4 */
    u8 pad5[7];
    u8 LocalAllocate;       /* +0xc */
    u8 padD[0x27];
    u8 mAttachMode;         /* +0x34 */
    u8 mJointNo0;           /* +0x35 */
    u8 mJointNo1;           /* +0x36 */
    u8 Scale;               /* +0x37 */
    u8 pad38[4];
    FPTR(FnVf38) vf38; /* +0x38 */
};

extern void rGeometry2_cGeometry_updateGeometryAABB(struct rGeometry2_cGeometry *self);

void rGeometry2_cGeometry_vf8(struct rGeometry2_cGeometry *self)
{
    void (**vt)(struct rGeometry2_cGeometry *);
    if (self->Active == 0)
        return;
    rGeometry2_cGeometry_updateGeometryAABB(self);
    vt = *(void (***)(struct rGeometry2_cGeometry *))self;
    vt[0x38 / 4](self);
}
