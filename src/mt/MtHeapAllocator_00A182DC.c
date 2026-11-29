// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtHeapAllocator_DTI;

struct FormatState *MtHeapAllocator_getDTI(void)
{
    return &MtHeapAllocator_DTI;
}
