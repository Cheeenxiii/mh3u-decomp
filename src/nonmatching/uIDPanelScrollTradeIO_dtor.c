/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDPanelScrollTradeIO.h"

void **MtDTI_allocator(s32 *);
s32 uIDPanel_dtor_00977530(s32 **);
extern s32 uIDPanelScrollTradeIO_DTI;
extern s32 uIDPanelScrollTradeIO_vftable;

void uIDPanelScrollTradeIO_dtor(s32 **arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r4;
    void **temp_r0_2;
    u8 *temp_r0;

    var_r4 = 0;
    *arg0 = &uIDPanelScrollTradeIO_vftable;
    do {
        temp_r0 = *(u8 **)((u8 *)arg0 + var_r4 * 4 + 0x354);
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if (temp_r1 == 2 || temp_r1 == 1) {
                (*(void (**)())((u8 *)(*(void **)temp_r0) + 0x40))();
            }
            *(void **)((u8 *)arg0 + var_r4 * 4 + 0x354) = NULL;
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    temp_r4 = uIDPanel_dtor_00977530(arg0);
    temp_r0_2 = MtDTI_allocator(&uIDPanelScrollTradeIO_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
