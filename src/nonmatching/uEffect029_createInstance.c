/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect029.h"

typedef void *(*EffectAllocatorMethod)(void **, s32, ...);

typedef struct uEffect029Layout {
    s32 * volatile vtable;
    u8 pad00[0xA8];
    volatile s32 field_ac;
    volatile s32 field_b0;
    volatile s32 field_b4;
    volatile s32 field_b8;
    volatile s32 field_bc;
    volatile s32 field_c0;
    volatile s32 field_c4;
    volatile s32 field_c8;
    volatile s32 field_cc;
    volatile s32 field_d0;
    volatile s32 field_d4;
    volatile s32 * volatile field_d8;
} uEffect029Layout;

void **MtDTI_allocator(s32 *);
u8 *func_00264fc4();
extern s32 data_00b4e2c0;
extern s32 uEffect029_DTI;

/* name: createInstance */
void uEffect029_createInstance(void) {
    void **allocator;
    EffectAllocatorMethod alloc;
    uEffect029Layout *effect;
    s32 *vtable;

    allocator = MtDTI_allocator(&uEffect029_DTI);
    alloc = (EffectAllocatorMethod)((u8 *)(*allocator) + 0x24);

    if (alloc(alloc(allocator, 0xE0, 0x10,
                    *(s32 *)((u8 *)&uEffect029_DTI + 0x1C)),
               0xE0) != 0) {
        effect = (uEffect029Layout *)func_00264fc4();
        vtable = &data_00b4e2c0;

        effect->field_d8 = &effect->field_b0;
        effect->field_b0 = 0;
        effect->vtable = vtable;
        effect->field_b4 = 0;
        effect->field_b8 = 0;
        effect->field_bc = 0;
        effect->field_c0 = 0;
        effect->field_c4 = 0;
        effect->field_c8 = 0;
        effect->field_cc = 0;
        effect->field_d0 = 0;
        effect->field_d4 = 0;
        effect->field_ac = 0x1D;
    }
}
