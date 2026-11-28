/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setGeometryJoint */
#include "types.h"

typedef struct {
    u8 pad[4];
    u32 mType;
} cGeometryObj;

typedef struct {
    void *mVtable;
    cGeometryObj *mpObject;
    u8 mLoaded;
} cGeometry;

typedef struct {
    void *mVtable;
    u8 mFlag;
} cGeometrySub;

u8 *func_003ac43c(u8);

void nCollision_cGeometryJoint_vf16(u8 *arg0, u8 arg1) {
    cGeometry *geom;
    cGeometryObj *obj;

    if (*(u8 *)(arg0 + 0xC) != 0) {
        geom = *(cGeometry **)(arg0 + 8);
        obj = geom->mpObject;
        if ((u8)obj->mType == arg1) {
            *(u8 *)(arg0 + 0xC) = 1;
            return;
        }
        if (geom != 0) {
            (*(void (**)(void))(*(u8 **)geom + 4))();
            goto reload;
        }
        *(u8 *)(arg0 + 0xC) = 0;
        *(void **)(arg0 + 8) = func_003ac43c(arg1);
        *(u8 *)(arg0 + 0xC) = 1;
        (*(void (**)(u8 *))(*(u8 **)arg0 + 0x3C))(arg0);
        return;
    }
reload:
    *(void **)(arg0 + 8) = 0;
    *(u8 *)(arg0 + 0xC) = 0;
    *(void **)(arg0 + 8) = func_003ac43c(arg1);
    *(u8 *)(arg0 + 0xC) = 1;
    (*(void (**)(u8 *))(*(u8 **)arg0 + 0x3C))(arg0);
}
