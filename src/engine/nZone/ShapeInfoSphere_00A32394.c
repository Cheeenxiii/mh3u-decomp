

// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm2/fwd/f_0056F12C.cpp
extern void isInsideSphere(void*);
void func_00a32394(void* p){ isInsideSphere((void*)((char*)p+8)); }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState nZone_ShapeInfoSphere_DTI;


struct FormatState *nZone_ShapeInfoSphere_getDTI(void)
{
    return &nZone_ShapeInfoSphere_DTI;
}
