// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtAllocator_DTI;

struct FormatState *MtCtrAllocator_getDTI(void)
{
    return &MtAllocator_DTI;
}
