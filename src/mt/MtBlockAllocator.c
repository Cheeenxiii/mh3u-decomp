/* name: serialize */
#include "mt/MtBlockAllocator.h"
#include "types.h"

extern void MtCtrAllocator_createProperty(MtBlockAllocator *this, int param_1);
extern void *initData(void *buf, MtBlockAllocator *this, const char *name, void *field, int a5, int a6);
extern void insertNode_00319e20(int param_1, void *ptr);

void MtBlockAllocator_createProperty(MtBlockAllocator *this, int param_1)
{
    u32 temp[15];
    u32 *ptr;

    MtCtrAllocator_createProperty(this, param_1);

    ptr = initData(temp, this, "mBlockNum", &this->mBlockNum, 1, 0);
    insertNode_00319e20(param_1, ptr);

    ptr = initData(temp, this, "mBlockSize", &this->mBlockSize, 1, 0);
    insertNode_00319e20(param_1, ptr);

    ptr = initData(temp, this, "mEmptyPt", &this->mEmptyPt, 1, 0);
    insertNode_00319e20(param_1, ptr);
}
