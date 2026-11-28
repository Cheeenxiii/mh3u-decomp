/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s16 id;
    u16 type;
} ActionEntry;

extern ActionEntry gActionTable[];
extern s32 gCurrentActionId;
extern s16 func_9194dc(void *arg0, s16 arg1);

/* name: updateActionState */
s16 func_008fdf2c(void *arg0, s16 arg1, s16 arg2)
{
    s32 i;
    s16 value;

    if (arg1 == 0) {
        for (i = 0; gActionTable[i].id != gCurrentActionId; i++) {
            if (gActionTable[i].type == 3) {
                value = (s16)((u16)gActionTable[i].id - arg2);
                if (value <= 0) {
                    value = 0;
                }
                return func_9194dc(arg0, value);
            }
        }

        return func_9194dc(arg0, 0);
    }

    return 0;
}
