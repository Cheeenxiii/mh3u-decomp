/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 stopCallback(u8 *);

void rArchive_DecompressStream_vf11(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x3C)) == 0) {
        stopCallback(arg0 + 0x44);
    }
    (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x30))();
}
