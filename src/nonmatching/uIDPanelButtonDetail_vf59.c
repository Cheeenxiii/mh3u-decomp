/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleButtonEvent */
#include "game/uIDPanelButtonDetail.h"
#include "types.h"

extern u32 gGameState;
extern u32 FUN_0051cb68(u32 *a, int *b);
extern void FUN_00140a0c(u32 a, u32 b, u32 c);

void uIDPanelButtonDetail_vf59(uIDPanelButtonDetail *this, u32 param_1, u32 param_2, int param_3)
{
    u32 *pGameState;
    u32 result;
    int stackVar;

    pGameState = &gGameState;
    stackVar = param_3;
    result = FUN_0051cb68((u32 *)((char *)this + 0x2D8), &stackVar);

    if (result <= 5)
    {
        switch (result)
        {
        case 1:
        case 4:
            if (*(u8 *)(*pGameState + 0x43) == *(u32 *)((char *)this + 0x324))
            {
                if (*(u32 *)((char *)this + 0x2B8) == 0)
                {
                    return;
                }
                if (*(u32 *)((char *)this + 0x2A8) == 0)
                {
                    return;
                }
                FUN_00140a0c(*(u32 *)((char *)this + 0x2A8), 3, 0);
            }
            else
            {
                if (*(u32 *)((char *)this + 0x2A8) == 0)
                {
                    return;
                }
                FUN_00140a0c(*(u32 *)((char *)this + 0x2A8), 0, 0);
            }
            break;

        case 2:
        case 3:
            if (*(u32 *)((char *)this + 0x2A8) != 0)
            {
                FUN_00140a0c(*(u32 *)((char *)this + 0x2A8), 3, 0);
            }
            break;

        case 5:
            if (*(u32 *)((char *)this + 0x2A8) != 0)
            {
                FUN_00140a0c(*(u32 *)((char *)this + 0x2A8), 3, 0);
            }
            break;
        }
    }
}
