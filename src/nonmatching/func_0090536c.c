/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
#include "game/uPlayer.h"

extern P(void *) DAT_00905408;
extern void *findNodeById(void *, s32);
extern void func_00166c10(void *, s32, s32);

void func_0090536c(uPlayer *this, s32 param_2, s32 param_3)
{
    s32 i;

    for (i = 0; i < 0x10; i++)
    {
        s32 *entry = (s32 *)((u8 *)this + 0x2580 + i * 0xc);

        if (entry[0] != -1 && entry[1] == param_2)
        {
            void *object = findNodeById(*DAT_00905408, entry[0]);

            if (object != 0)
            {
                u32 *status = (u32 *)((u8 *)object + 0x210);

                if (param_3 != 0)
                {
                    *status |= 0x10u;
                }
                else
                {
                    *status &= ~0x10u;
                }
            }
            else
            {
                if (entry[0] != -1)
                {
                    func_00166c10(*DAT_00905408, entry[0], param_3);
                }

                entry[0] = -1;
                ((u8 *)entry)[8] = 0;
                entry[1] = 0;
            }
        }
    }
}
