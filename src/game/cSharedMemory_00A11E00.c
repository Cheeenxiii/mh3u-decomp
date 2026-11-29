// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState cSharedMemory_DTI;

struct FormatState *cSharedMemory_getDTI(void)
{
    return &cSharedMemory_DTI;
}
