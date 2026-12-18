// g3d_scngroupex.cpp: native C++.

extern "C" void fn_80316828(void* self, int count, unsigned int num, void* list, void* param, int flag);

extern "C" void fn_80316600(char* self, void* a2)
{
    int count = *(int*)(self + 0x1c);
    if (count == 0)
        return;
    fn_80316828(self, count, *(unsigned int*)(self + 0x10), *(void**)(self + 4), a2, 1);
}

extern "C" void fn_80316628(char* self, void* a2)
{
    int count = *(int*)(self + 0x20);
    if (count == 0)
        return;
    fn_80316828(self, count, *(unsigned int*)(self + 0x14), *(void**)(self + 8), a2, 0);
}
