extern __weak void *MtCtrPhysicalAllocator_alloc(void *self, unsigned int size, int align, int a, int b);
void *MtCtrPhysicalAllocator_vf8(void *self, unsigned int size, int align)
{
    return MtCtrPhysicalAllocator_alloc(self, size, align, 0, 0);
}
