#include "types.h"

typedef struct MtFile MtFile;

struct MtFile {
    void **vtable;
    void *field4;
    u8 field8;
    u8 pad9[3];
    u32 fieldC;
    u32 field10;
    u8 field14;
    u8 pad15[0x107];
    u32 field11C;
};

extern void func_00105998(void *);

void MtFile_vf7(MtFile *this)
{
    if (this->field4 != 0) {
        ((void (*)(MtFile *))this->vtable[10])(this);

        {
            void *p = this->field4;
            u32 value = *(u32 *)((u8 *)p + 8);

            if ((value & ~1u) != 0) {
                func_00105998((void *)(value & ~1u));
                *(u32 *)((u8 *)p + 8) = 0;
            }
        }

        if (this->field4 != 0) {
            void *p = this->field4;
            void **vt = *(void ***)p;
            ((void (*)(void *))vt[1])(p);
            this->field4 = 0;
        }
    }

    this->field11C = 4;
    this->field14 = 0;
    this->field8 = 0x10;
    this->field10 = 0;
    this->fieldC = 0;
}
