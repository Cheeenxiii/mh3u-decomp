/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct MtObject MtObject;
typedef struct cAIObject cAIObject;
typedef struct cAIService cAIService;
struct MtObject {
    P(u8) vtbl;
};
struct cAIObject {
    MtObject base;
};
struct cAIService {
    cAIObject base;
    s32 f_004;
    s32 f_008;
    s32 f_00C;
    s32 f_010;
    s32 f_014;
    s32 f_018;
    s32 f_01C;
    s32 f_020;
};

u8 * MtDTI_allocator(u8 *arg0);
s32 decRefCount(u8 *arg0);
extern u8 cAIService_DTI;
extern u8 data_00b4ce30;
extern P(void *) data_00ca8780;

typedef s32 VFnB(void **, s32);
typedef s32 VFnB_2(u8 *, cAIService *);
void cAIService_dtor(cAIService *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    self->base.base.vtbl = &data_00b4ce30;
    self->f_018 = -1;
    temp_r0 = self->f_004;
    if ((temp_r0 != 0) && (decRefCount((u8 *) temp_r0) == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, self->f_004);
    }
    temp_r0_2 = MtDTI_allocator(&cAIService_DTI);
    VCALL(temp_r0_2, 0xB, VFnB_2)(temp_r0_2, self);
}
