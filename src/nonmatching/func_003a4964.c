/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setSequence */
#include "types.h"
#include "game/uSoundSequence.h"

void uSoundSequence_release(u8 *);
void func_0097dff4(u32);
void func_0097e030(s32);
void lock_0010b740(void);
void signal(s32);
extern s32 uSoundSequence_DTI;
void **MtDTI_allocator(s32 *);

void func_003a4964(uSoundSequence *this, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    lock_0010b740();
    uSoundSequence_release((u8 *)this);
    temp_r0 = MtDTI_allocator(&uSoundSequence_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, *(s32 *)((u8 *)this + 0x790));
    temp_r0_2 = MtDTI_allocator(&uSoundSequence_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, *(s32 *)((u8 *)this + 0x794));
    *(s32 *)((u8 *)this + 0x790) = 0;
    *(s32 *)((u8 *)this + 0x794) = 0;
    *(s32 *)((u8 *)this + 0x798) = 0;
    if (*(s32 *)((u8 *)this + 0x48) != 0) {
        func_0097e030(*(s32 *)((u8 *)this + 0x48));
        *(s32 *)((u8 *)this + 0x48) = 0;
    }
    *(s32 *)((u8 *)this + 0x48) = arg1;
    if (arg1 != 0) {
        func_0097dff4(arg1);
        uSoundSequence_loadSequence((u8 *)this);
    }
    signal((s32)((u8 *)this + 0x7C8));
}
