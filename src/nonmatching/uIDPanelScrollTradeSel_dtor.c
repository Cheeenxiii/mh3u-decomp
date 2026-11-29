/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDPanelScrollTradeSel.h"

/* name: destroyPanel */

void **MtDTI_allocator(s32 *);
s32 uIDPanel_dtor_00977530(s32);
extern s32 data_00b61248;
extern s32 uIDPanelScrollTradeSel_DTI;

void uIDPanelScrollTradeSel_dtor(uIDPanelScrollTradeSel *this) {
    s32 i;
    s32 type;
    s32 baseResult;
    void *entry;
    void **slot;
    void **allocator;

    *(void **)this = (void *)&data_00b61248;

    for (i = 0; i < 4; i++) {
        slot = (void **)((u8 *)this + 0x3AC + i * 4);
        entry = *slot;
        if (entry != NULL) {
            type = *(s32 *)((u8 *)entry + 4) & 7;
            if (type == 2 || type == 1) {
                (*(s32 (**)())(*(u8 **)entry + 0x40))();
            }
            *slot = NULL;
        }
    }

    baseResult = uIDPanel_dtor_00977530((s32)this);
    allocator = MtDTI_allocator(&uIDPanelScrollTradeSel_DTI);
    (*(s32 (**)(void **, s32))((u8 *)*allocator + 0x2C))(allocator, baseResult);
}
