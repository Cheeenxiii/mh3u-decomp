/* Not matching yet: equivalent code, a few instructions differ. */
/* name: readAsync */
#include "types.h"
#include "game/uMovie/Player/AsyncReader.h"

#define DAT_002c6bc0 ((s32)0xD1611004)
#define DAT_002c6bc4 1000000

typedef struct AsyncReaderLayout {
    u8 pad0[0xA4];
    s32 state;
    u8 pad1[0x20];
    s32 retryCount;
} AsyncReaderLayout;

extern void FUN_0010a690(void *this);
extern void FUN_0010a724(void *this);
extern s32 FUN_00502fbc(s32 handle);
extern void FUN_0010951c(s32 value, s32 arg2);

void uMovie_Player_AsyncReader_readAsync(uMovie_Player_AsyncReader *this,
                                         s32 *result,
                                         s32 handle)
{
    AsyncReaderLayout *self = (AsyncReaderLayout *)this;
    s32 status;
    s32 expected;

    FUN_0010a690(this);

    status = 0;
    expected = DAT_002c6bc0;

    if (self->state == 1) {
        self->retryCount = 0;
        while ((status = FUN_00502fbc(handle)) == expected &&
               self->retryCount < 0x10) {
            FUN_0010951c(DAT_002c6bc4, 0);
            self->retryCount++;
        }
        self->retryCount = 0;
    }

    if (result != 0) {
        *result = status;
    }

    FUN_0010a724(this);
}
