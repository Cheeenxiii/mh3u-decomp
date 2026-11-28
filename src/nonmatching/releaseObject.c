/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca87f8;

void releaseObject(void) {
    if ((*(void ***)((u8 *)(&data_00ca87f8) + 4)) != NULL) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00ca87f8) + 4))) + 4))();
        (*(void ***)((u8 *)(&data_00ca87f8) + 4)) = NULL;
    }
}
